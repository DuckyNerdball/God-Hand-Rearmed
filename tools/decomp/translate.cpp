// The decomp's C as native C++ (line A, claude/decomp-compile.md): each function's typed syntax tree (clang) written out as a kamite native
// over kamite/decomp/code.h: guest memory by address, the EE's float operations, the original's guest calls, stack slots and loop cycles.
//   translate <decomp root> <facts.txt> <symbols.txt> <out dir> [--learn] [--fixes file] [--only file with addresses] file.c...
// Writes <out>/<ADDR>.inc (the native), <out>/<ADDR>.spec (what the fuzzer feeds it), <out>/log.txt (address, ok | why not).
#include "clang/AST/ASTContext.h"
#include "clang/AST/Decl.h"
#include "clang/AST/Expr.h"
#include "clang/AST/ExprCXX.h"
#include "clang/AST/ExternalASTSource.h"
#include "clang/AST/RecordLayout.h"
#include "clang/AST/RecursiveASTVisitor.h"
#include "clang/AST/Stmt.h"
#include "clang/AST/StmtCXX.h"
#include "clang/Basic/Builtins.h"
#include "clang/Frontend/ASTUnit.h"
#include "clang/Frontend/CompilerInstance.h"
#include "clang/Tooling/Tooling.h"
#include "llvm/ADT/StringExtras.h"

#include <cmath>
#include <cstdint>
#include <cstdio>
#include <filesystem>
#include <fstream>
#include <functional>
#include <map>
#include <regex>
#include <set>
#include <sstream>
#include <string>
#include <vector>

using namespace clang;
using std::string;

namespace
{
    struct Jump
    {
        uint32_t pc, target;
    };
    struct Back
    {
        uint32_t pc, target;
        char form; // a: entered through its test (every test that passes is a back-edge), b: the first is not, u: an unconditional jump back
    };
    struct Facts
    {
        uint32_t address = 0, end = 0, frame = 0;
        string name;
        bool patched = false, relocated = false;
        std::vector<Jump> jumps;
        std::vector<Back> backs;
        std::vector<uint32_t> spAt;
        std::set<uint32_t> tails; // jumps to other functions: a call that is the last thing done, on the caller's frame, back to the caller
    };
    // Learned by the fuzzer for one function (its report): loop forms, return addresses, stack slots.
    struct Fixes
    {
        std::map<int, int> loops;
        std::map<int, uint32_t> ras;
        std::map<uint32_t, uint32_t> slots;
        std::set<string> knobs;
        std::set<int> jumps, blocks;
        std::map<int, char> turns;
        std::set<int> gaps;
    };
    std::map<uint32_t, Facts> g_facts;
    std::map<string, uint32_t> g_symbols;
    std::map<uint32_t, Fixes> g_fixes;
    std::map<uint32_t, string> g_only; // address: the file its C stands in (a changed copy of a file holds the others' too)
    string g_file;
    string g_out;
    bool g_learn = false, g_names = false;
    std::ofstream g_log;

    struct Unsupported
    {
        string why;
    };
    [[noreturn]] void no(const string &why) { throw Unsupported{why}; }

    string hex(uint64_t v)
    {
        char t[32];
        std::snprintf(t, sizeof(t), "0x%llX", static_cast<unsigned long long>(v));
        return t;
    }
    int64_t ival(const llvm::APSInt &i) // its bits: a 64-bit unsigned value may not fit
    {
        return i.isSigned() ? i.sextOrTrunc(64).getSExtValue() : static_cast<int64_t>(i.zextOrTrunc(64).getZExtValue());
    }
    string str(int64_t v) { return std::to_string(v); }

    bool addressOf(const string &name, uint32_t &out)
    {
        if (const auto it = g_symbols.find(name); it != g_symbols.end())
        {
            out = it->second;
            return true;
        }
        static const std::regex tail("(?:^|_)([0-9A-Fa-f]{8})$");
        std::smatch m;
        if (std::regex_search(name, m, tail))
        {
            out = static_cast<uint32_t>(std::stoul(m[1], nullptr, 16));
            return out >= 0x100000u && out < 0x2000000u;
        }
        return false;
    }

#include "abi.inc"
    // gcc 2.95 reads a const table of C++ like any memory (its elements have no numbers in the initializer, which expand_expr would look for); clang would not.
    bool readsTable(const Stmt *s)
    {
        if (const auto *c = dyn_cast<ImplicitCastExpr>(s); c && c->getCastKind() == CK_LValueToRValue)
        {
            const Expr *x = c->getSubExpr()->IgnoreParens();
            if (isa<ArraySubscriptExpr>(x) || isa<MemberExpr>(x))
                return true;
        }
        for (const Stmt *x : s->children())
            if (x && readsTable(x))
                return true;
        return false;
    }
    bool evaluates(const Expr *e, Expr::EvalResult &r, const ASTContext &ctx)
    {
        return !(g_cxx && readsTable(e)) && e->EvaluateAsRValue(r, ctx);
    }
#include "fold.inc"

    // What a value is made of, for the fuzzer: where it was loaded from (a region and an offset), or what returned it.
    struct Origin
    {
        enum Kind { None, Load, Result, Param } kind = None;
        int region = -1;     // Load
        int64_t offset = 0;
        int stride = 0;      // an array element at an unknown index
        uint32_t callee = 0; // Result
        int param = -1;      // Param: a float / int argument
        bool operator<(const Origin &o) const { return std::tie(kind, region, offset, stride, callee, param) < std::tie(o.kind, o.region, o.offset, o.stride, o.callee, o.param); }
    };
    struct Point // where a pointer points
    {
        int region = -1;
        int64_t offset = 0;
        int stride = 0;
        bool operator<(const Point &o) const { return std::tie(region, offset, stride) < std::tie(o.region, o.offset, o.stride); }
    };

    class Translator
    {
    public:
        friend class Heap;
        Translator(ASTContext &c, const FunctionDecl *f, const Facts &facts) : ctx(c), policy(c.getPrintingPolicy()), fn(f), facts(facts)
        {
            if (const auto it = g_fixes.find(facts.address); it != g_fixes.end())
                fixes = it->second;
        }

        string out;               // the body so far
        std::vector<string> decls; // locals, declared at the top
        string spec;

        void run()
        {
            if (fn->isVariadic())
                no("variadic");
            if (g_cxx)
            {
                if (const Stmt *body = fn->getBody())
                    outgoing(body);
                for (const Jump &j : facts.jumps)
                    targets.insert(j.target);
                return cxxFunction();
            }
            collectAddressTaken(fn->getBody());
            for (const Jump &j : facts.jumps)
                targets.insert(j.target);
            outgoing(fn->getBody());
            frameTop = (outgoingBytes + 15u) & ~15u;
            int ints = 0, floats = 0, onStack = 0;
            for (const ParmVarDecl *p : fn->parameters())
            {
                const QualType t = p->getType().getCanonicalType();
                const string n = nameOf(p);
                string from;
                if (t->isRecordType())
                    no("record parameter");
                if (isDouble(t))
                    no("double");
                if (isFloat(t) ? floats >= 8 : ints >= 8)
                    from = load(Addr{"c.frame.entrySp", 8 * onStack++}, t);
                else if (isFloat(t))
                    from = "c.argF(" + str(floats++) + ")";
                else
                    from = "static_cast<" + type(t) + ">(c.arg(" + str(ints++) + "))";
                if (addressTaken.count(p))
                {
                    stackSlot(p, sizeOf(t), alignOf(t));
                    line(store(slotAddr(slots[p]), t, from) + ";");
                }
                else
                {
                    decl(t, n);
                    line(n + " = " + from + ";");
                }
            }
            const QualType r = fn->getReturnType().getCanonicalType();
            if (r->isRecordType())
                no("record result");
            if (isDouble(r))
                no("double");
            statement(fn->getBody());
            if (tailsMade != facts.tails)
                no("a jump out of the function");
            if (returnsValue)
                line("c.noResult();"); // reached only where the C returns nothing
            finish();
        }

        void withoutMarks() // the conditions' numbers, which the last text doesn't need: both texts are made alike
        {
            for (size_t at = out.find("c.br("); at != string::npos; at = out.find("c.br(", at))
            {
                int depth = 0;
                size_t end = at + 4u;
                for (; end < out.size(); ++end)
                    if ((depth += out[end] == '(' ? 1 : out[end] == ')' ? -1 : 0) == 0)
                        break;
                const size_t comma = out.find(", ", at);
                const int k = std::stoi(out.substr(at + 5u, comma - at - 5u));
                const string c = out.substr(comma + 2u, end - comma - 2u);
                const auto it = fixes.turns.find(k);
                const bool whole = at >= 4u && out.compare(at - 4u, 4, "if (") == 0 && out.compare(end + 1u, 2, ")\n") == 0;
                const string with = it != fixes.turns.end() ? "c.turn(" + c + ", " + (it->second == '+' ? "true" : "false") + ")" : whole ? c : "(" + c + ")";
                out.replace(at, end + 1u - at, with);
            }
        }
        bool knob(const string &k) const { return fixes.knobs.count((g_cxx ? "ntb." : "") + k) != 0u; } // (ntb.<knob>: for his C++; else for the C)
        static constexpr const char *kSums[] = {"fadd(", "fsub(", "fmul(", "fdiv("};
        string native()
        {
            const QualType r = fn->getReturnType().getCanonicalType();
            const bool ret = (!r->isVoidType() && returnsValue) || !returns.empty();
            if (g_cxx)
                out = withoutNeedless(out);
            const string places = objectLines();
            std::ostringstream s;
            char a[16];
            std::snprintf(a, sizeof(a), "%06X", facts.address);
            const string id = string(a);
            s << "// " << facts.name << "\n";
            s << "template <class Env>\nbool f" << id << "(Env &env, R5900Context *ctx)\n{\n";
            s << "    Code<Env> c(env, ctx, " << hex(facts.frame) << "u);\n";
            s << "    [[maybe_unused]] const uint32_t sp = c.sp" << (beyond ? " - " + hex((frameTop + 15u) & ~15u) + "u" : "") << ";\n";
            if (ownTop)
                s << "    alignas(16) uint8_t own[" << ((ownTop + 15u) & ~15u) << "]{};\n    c.own = own;\n";
            s << places;
            for (const string &d : decls)
                s << "    " << d << ";\n";
            for (const int v : vfs)
                s << "    __m128 vf" << v << " = c.vf(" << v << ");\n";
            if (usesAcc)
                s << "    __m128 acc = c.acc();\n";
            if (usesQ)
                s << "    float q = c.q();\n";
            const bool sums = g_cxx && !knob("nofold") && std::any_of(std::begin(kSums), std::end(kSums), [&](const char *x) { return out.find(x) != string::npos; });
            if (g_cxx && !g_learn)
                withoutMarks();
            s << (sums ? FloatFolder().run(out) : out);
            s << "done:\n";
            for (const int v : vfs)
                if (vfWritten.count(v))
                    s << "    c.setVf(" << v << ", vf" << v << ");\n";
            if (ret)
                s << (returns == "pair" ? "    c.returnI(c.u64(" + pairAt + "));\n    ee::setLow64(ctx, 3, c.u64(" + pairAt + " + 8u));\n" : !returns.empty() ? "    c.returnI(" + returns + ");\n" : isFloat(r) ? "    c.returnF(result);\n" : "    c.returnI(result);\n");
            s << "    return c.leave();\n}\n";
            const string flags = calls || indirectCalls ? "NativeFunction::kRenderPath | NativeFunction::kGuestCalls" : "NativeFunction::kRenderPath | NativeFunction::kChargeAtEnd";
            s << "KM_DECOMP(f" << id << ", \"" << facts.name << "\", 0x" << id << "u, " << hex(facts.end - facts.address) << "u, " << flags << ", "
              << (!ret || fallsOff ? "0u" : isFloat(r) && returns.empty() ? "NativeFunction::kReturnsF0" : "NativeFunction::kReturnsV0") << ")\n";
            return s.str();
        }

        int switchesMade = 0, gaps = 0;
        int loops = 0, jumps = 0, blocks = 0, cases = 0, calls = 0, indirectCalls = 0, tails = 0, branches = 0;
        bool fallsOff = false;

    private:
        ASTContext &ctx;
        PrintingPolicy policy;
        const FunctionDecl *fn;
        const Facts &facts;
        Fixes fixes;
        std::set<const VarDecl *> addressTaken;
        std::map<const VarDecl *, uint32_t> slots;
        std::map<const Decl *, string> names;
        std::set<string> usedNames;
        std::set<uint32_t> targets;
        int indent = 1, temps = 0, labels = 0;
        uint32_t frameTop = 0;
        uint32_t ownTop = 0;
        bool beyond = false; // more on the stack than the original's frame holds
        bool returnsValue = false;
        bool usesAcc = false, usesQ = false;
        std::set<int> vfs, vfWritten;
        std::set<const LabelDecl *> seenLabels;
        std::map<const LabelDecl *, string> labelNames;
        struct Loop
        {
            string continueLabel; // "" : a plain continue
            bool used = false;
            bool isSwitch = false;
        };
        std::vector<Loop> stack;
        struct Val
        {
            string s;
            bool fixed = false; // a constant or a temporary: nothing emitted later can change it
        };
        struct Addr
        {
            string base;     // "" : none
            int64_t offset = 0;
            bool fixed() const
            {
                return base.empty() || base == "sp" || ((base[0] == 't' || (g_cxx && base[0] == 'o')) && base.size() > 1u && base.find_first_not_of("0123456789", 1) == string::npos) || (g_cxx && base.rfind("self", 0) == 0);
            }
            string text() const
            {
                if (base.empty())
                    return hex(static_cast<uint32_t>(offset)) + "u";
                if (offset == 0)
                    return base;
                return offset < 0 ? "(" + base + " - " + hex(static_cast<uint64_t>(-offset)) + "u)" : "(" + base + " + " + hex(static_cast<uint64_t>(offset)) + "u)";
            }
        };
        struct Inline
        {
            string result, end;
            QualType type;
            const FunctionDecl *fn;
            uint32_t frameBase;
            bool used = false;
            Addr where{}; // his: where its class value goes
        };
        std::vector<Inline> inlines;
        struct Place
        {
            string base; // "": not known. "&x": the variable's own address; else what the pointer's value is
            int64_t at = 0;
            std::set<const VarDecl *> of; // what it was made from
            bool memory = false;          // read from memory: until the next store or call
        };
#include "cxx.inc"

        // ---- types ----
        static bool isFloat(QualType t)
        {
            t = t.getCanonicalType();
            const auto *b = t->getAs<BuiltinType>();
            return b && b->getKind() == BuiltinType::Float;
        }
        static bool isDouble(QualType t)
        {
            const auto *b = t.getCanonicalType()->getAs<BuiltinType>();
            return b && (b->getKind() == BuiltinType::Double || b->getKind() == BuiltinType::LongDouble);
        }
        static bool isQuad(QualType t) { return t.getCanonicalType()->isVectorType(); }
        uint32_t sizeOf(QualType t) const {
            if (t->isDependentType() || t->isIncompleteType()) // clang could not make sense of it
                no("a type clang does not know"); return static_cast<uint32_t>(ctx.getTypeSizeInChars(t).getQuantity()); }
        uint32_t alignOf(QualType t) const { return static_cast<uint32_t>(ctx.getTypeAlignInChars(t).getQuantity()); }
        bool isSigned(QualType t) const { return t->isSignedIntegerOrEnumerationType(); }
        bool isWide(QualType t) const { return t->isIntegralOrEnumerationType() && sizeOf(t) == 8u; }
        string type(QualType t) const // the C++ type that holds a value of it
        {
            t = t.getCanonicalType();
            if (isFloat(t))
                return "float";
            if (isDouble(t))
                no("double");
            if (t->isPointerType() || t->isFunctionType() || t->isArrayType() || t->isReferenceType())
                return "uint32_t";
            if (isQuad(t))
                return "__m128";
            if (t->isIntegralOrEnumerationType())
            {
                const uint32_t n = sizeOf(t) * 8u;
                if (n > 64u)
                    no("128-bit integer");
                return string(isSigned(t) ? "int" : "uint") + std::to_string(n) + "_t";
            }
            no("type " + t.getAsString(policy));
        }

        // ---- output ----
        void line(const string &s) { out += string(static_cast<size_t>(indent) * 4u, ' ') + unmarked(s) + "\n"; }
        void open(const string &s = "")
        {
            if (!s.empty())
                line(s);
            line("{");
            ++indent;
        }
        void close(const string &s = "")
        {
            --indent;
            line("}" + s);
        }
        void decl(QualType t, const string &n) { decls.push_back(type(t) + " " + n + "{}"); }
        string temp(QualType t)
        {
            const string n = "t" + std::to_string(++temps);
            decl(t, n);
            return n;
        }
        string unique(string n)
        {
            static const std::set<string> kept = {"c", "sp", "env", "ctx", "result", "done", "new", "delete", "this", "class", "template", "typename", "operator", "private", "public",
                                                  "protected", "friend", "virtual", "namespace", "using", "try", "catch", "throw", "bool", "true", "false", "and", "or", "not", "xor",
                                                  "q", "acc", "Env", "Code", "explicit", "mutable", "export", "near", "far", "small", "min", "max", "I", "word", "near", "constexpr", "nullptr",
                                                  // code.h's own
                                                  "Arg", "Code", "I", "I16", "I8", "Learn", "NativeFunction", "add", "bitsF", "bitsOf", "blend", "callEntry", "ee", "entry", "fabsF", "fadd", "fdiv", "feq", "fle", "flt", "fmul", "fneg", "fsqrt", "fsub", "get", "go", "kamite", "lane", "laneBits", "leafEntry", "list", "mul", "nonZero", "outerMsub", "outerMul", "quotient", "remainder", "set", "shl", "signExtend", "std", "sub", "toFloat", "toInt", "toUnsigned", "unsignedToFloat", "vdiv", "vftoi", "vsqrt", "yzx", "zxy"};
            static const std::regex taken("^(t|g|vf|once|ended|cont|end|r|L)[0-9]+$");
            if (kept.count(n) || std::regex_match(n, taken))
                n += "_";
            string x = n;
            for (int i = 2; usedNames.count(x); ++i)
                x = n + "_" + std::to_string(i);
            usedNames.insert(x);
            return x;
        }
        string nameOf(const VarDecl *v)
        {
            auto it = names.find(v);
            if (it == names.end())
            {
                static const std::regex ours("^(o[0-9]+|self.*)$");
                const string n = v->getName().empty() ? "unnamed" : v->getNameAsString();
                it = names.emplace(v, unique(g_cxx && std::regex_match(n, ours) ? "its_" + n : n)).first;
            }
            return it->second;
        }

        // ---- the stack frame: gcc 2.95's order (a slot at an aggregate's declaration, a scalar's at its first &), unless learned ----
        void stackSlot(const VarDecl *v, uint32_t size, uint32_t)
        {
            if (slots.count(v))
                return;
            const QualType t = v->getType().getCanonicalType();
            if (g_cxx)
            {
                slots[v] = object(size, v->getNameAsString());
                return;
            }
            if (t->isRecordType() && !addressTaken.count(v) && (size == 1u || size == 2u || size == 4u || size == 8u) && alignOf(t) == size) // gcc kept it in a register
            {
                slots[v] = own(size);
                return;
            }
            const bool block = t->isAggregateType() || t->isUnionType() || t->isRecordType();
            const uint32_t align = block ? 16u : std::max(1u, size);
            uint32_t at = (frameTop + align - 1u) & ~(align - 1u);
            frameTop = at + (block ? (size + 15u) & ~15u : size);
            if (at + size > facts.frame)
                beyond = true;
            slots[v] = place(at, frameTop - at);
        }
        // The native's own memory (code.h kOwn): what the original had in registers, at an address no guest has.
        uint32_t own(uint32_t size)
        {
            const uint32_t at = (ownTop + 7u) & ~7u;
            ownTop = at + size;
            return 0xE0000000u + at;
        }
        uint32_t place(uint32_t at, uint32_t)
        {
            if (const auto it = fixes.slots.find(at); it != fixes.slots.end())
                return it->second;
            return at;
        }
        void collectAddressTaken(const Stmt *s)
        {
            struct Visitor : RecursiveASTVisitor<Visitor>
            {
                Translator &t;
                explicit Visitor(Translator &x) : t(x) {}
                bool VisitUnaryOperator(UnaryOperator *u)
                {
                    if (u->getOpcode() == UO_AddrOf)
                        t.takeAddress(u->getSubExpr());
                    return true;
                }
                bool VisitCXXConstructExpr(CXXConstructExpr *c)
                {
                    const FunctionDecl *f = c->getConstructor();
                    for (unsigned i = 0; g_cxx && i < f->getNumParams() && i < c->getNumArgs(); ++i)
                        if (f->getParamDecl(i)->getType()->isReferenceType())
                            t.takeAddress(c->getArg(i)->IgnoreImpCasts());
                    return true;
                }
                bool VisitCallExpr(CallExpr *c)
                {
                    if (g_cxx && isa<CXXOperatorCallExpr>(c) && isa_and_nonnull<CXXMethodDecl>(c->getDirectCallee()))
                    {
                        const FunctionDecl *f = c->getDirectCallee();
                        for (unsigned i = 0; i < f->getNumParams() && i + 1u < c->getNumArgs(); ++i)
                            if (f->getParamDecl(i)->getType()->isReferenceType())
                                t.takeAddress(c->getArg(i + 1u)->IgnoreImpCasts());
                        return true;
                    }
                    if (const FunctionDecl *f = c->getDirectCallee())
                        for (unsigned i = 0; i < f->getNumParams() && i < c->getNumArgs(); ++i)
                            if (f->getParamDecl(i)->getType()->isReferenceType())
                                t.takeAddress(c->getArg(i)->IgnoreImpCasts());
                    return true;
                }
                bool VisitVarDecl(VarDecl *v)
                {
                    if (v->getType()->isReferenceType() && v->hasInit())
                        t.takeAddress(v->getInit()->IgnoreImpCasts());
                    return true;
                }
                bool VisitGCCAsmStmt(GCCAsmStmt *a)
                {
                    for (unsigned i = 0; i < a->getNumOutputs(); ++i)
                        if (a->getOutputConstraint(i).contains('m'))
                            t.takeAddress(a->getOutputExpr(i));
                    for (unsigned i = 0; i < a->getNumInputs(); ++i)
                        if (a->getInputConstraint(i).contains('m'))
                            t.takeAddress(a->getInputExpr(i));
                    return true;
                }
            };
            Visitor(*this).TraverseStmt(const_cast<Stmt *>(s));
        }
        uint32_t outgoingBytes = 0; // the arguments past the eighth, at the bottom of the frame
        void outgoing(const Stmt *s)
        {
            if (!s)
                return;
            if (const auto *c = dyn_cast<CallExpr>(s))
            {
                uint32_t f = 0, i = 0;
                for (const Expr *a : c->arguments())
                    (isFloat(a->getType()) ? f : i)++;
                outgoingBytes = std::max(outgoingBytes, 8u * ((f > 8u ? f - 8u : 0u) + (i > 8u ? i - 8u : 0u)));
            }
            for (const Stmt *x : s->children())
                outgoing(x);
        }
        void takeAddress(const Expr *e)
        {
            e = e->IgnoreParens();
            if (const auto *d = dyn_cast<DeclRefExpr>(e))
                if (const auto *v = dyn_cast<VarDecl>(d->getDecl()); v && v->hasLocalStorage() && !(g_cxx && v->getType()->isReferenceType())) // (a reference's: that of what it stands for)
                    addressTaken.insert(v);
        }
        static bool aggregate(QualType t)
        {
            t = t.getCanonicalType();
            return t->isRecordType() || t->isArrayType() || (g_cxx && t->isMemberFunctionPointerType());
        }

        // ---- values ----
        Addr slotAddr(uint32_t at) const { return at >= kObjects && at < 0xE0000000u ? objectAddr(at) : at >= 0xE0000000u ? Addr{"", at} : Addr{"sp", at}; }
        struct Lv
        {
            enum { Local, Mem, Bits } kind = Mem;
            string name;
            Addr at;
            QualType type;
            uint32_t shift = 0, width = 0;
        };

        static bool wordy(const string &s) // one name or number, or a call in brackets already
        {
            for (const char ch : s)
                if (!(isalnum(static_cast<unsigned char>(ch)) || ch == '_' || ch == '.'))
                    return false;
            return !s.empty();
        }
        static bool closed(const string &s) // (...) or name(...): no brackets needed
        {
            size_t i = 0;
            while (i < s.size() && (isalnum(static_cast<unsigned char>(s[i])) || s[i] == '_' || s[i] == '.' || s[i] == ':'))
                ++i;
            if (i < s.size() && s[i] == '<')
            {
                while (i < s.size() && s[i] != '>')
                    ++i;
                ++i;
            }
            if (i >= s.size() || s[i] != '(')
                return false;
            int depth = 0;
            for (; i < s.size(); ++i)
            {
                depth += s[i] == '(' ? 1 : s[i] == ')' ? -1 : 0;
                if (depth == 0)
                    return i + 1 == s.size();
            }
            return false;
        }
        static string br(const string &s) { return wordy(s) || closed(s) ? s : "(" + s + ")"; }

        string load(const Addr &a, QualType t) const
        {
            t = t.getCanonicalType();
            if (isFloat(t))
                return "c.f32(" + a.text() + ")";
            if (t->isPointerType())
                return "c.u32(" + a.text() + ")";
            if (isQuad(t))
                return "c.quad(" + a.text() + ")";
            type(t);
            return string("c.") + (isSigned(t) ? "s" : "u") + std::to_string(sizeOf(t) * 8u) + "(" + a.text() + ")";
        }
        string store(const Addr &a, QualType t, const string &v) const
        {
            t = t.getCanonicalType();
            if (isFloat(t))
                return "c.putF(" + a.text() + ", " + v + ")";
            if (isQuad(t))
                return "c.putQuad(" + a.text() + ", " + v + ")";
            type(t);
            return "c.put" + std::to_string((t->isPointerType() ? 4u : sizeOf(t)) * 8u) + "(" + a.text() + ", " + v + ")";
        }
        string get(const Lv &l) const
        {
            if (l.kind == Lv::Local)
                return l.name;
            if (l.kind == Lv::Mem)
                return load(l.at, l.type);
            const string u = "c.bits(" + l.at.text() + ", " + std::to_string(l.shift) + "u, " + std::to_string(l.width) + "u, " + std::to_string(sizeOf(l.type)) + "u)";
            if (isSigned(l.type))
                return "static_cast<" + type(l.type) + ">(signExtend(" + u + ", " + std::to_string(l.width) + "u))";
            return "static_cast<" + type(l.type) + ">(" + u + ")";
        }
        string put(const Lv &l, const string &v) const
        {
            if (l.kind == Lv::Local)
                return l.name + " = " + v;
            if (l.kind == Lv::Mem)
                return store(l.at, l.type, v);
            return "c.putBits(" + l.at.text() + ", " + std::to_string(l.shift) + "u, " + std::to_string(l.width) + "u, " + std::to_string(sizeOf(l.type)) + "u, static_cast<uint64_t>(" + v + "))";
        }

        // A value read before the statements emitted since `mark`: kept in a temporary unless nothing can have changed it.
        Val freeze(const Val &v, QualType t, size_t mark)
        {
            if (v.fixed || out.size() == mark)
                return v;
            const string n = temp(t);
            out.insert(mark, string(static_cast<size_t>(indent) * 4u, ' ') + n + " = " + v.s + ";\n");
            return {n, true};
        }
        Val keep(const Val &v, QualType t) // a value used more than once, or after what follows
        {
            if (v.fixed)
                return v;
            const string n = temp(t);
            line(n + " = " + v.s + ";");
            return {n, true};
        }
        Addr keep(const Addr &a)
        {
            if (a.fixed() || wordy(a.base))
                return a;
            const string n = temp(ctx.UnsignedIntTy);
            line(n + " = " + a.base + ";");
            return {n, a.offset};
        }
        Addr freeze(const Addr &a, size_t mark)
        {
            if (a.fixed() || out.size() == mark)
                return a;
            const Val v = freeze(Val{a.base, false}, ctx.UnsignedIntTy, mark);
            return {v.s, a.offset};
        }

        // Everything `f` emits, on its own (its indentation one deeper).
        template <class F>
        string apart(F f)
        {
            string saved;
            saved.swap(out);
            ++indent;
            f();
            --indent;
            saved.swap(out);
            return saved;
        }

        bool constant(const Expr *e, Val &v)
        {
            if (e->isValueDependent())
                return false;
            const QualType t = e->getType().getCanonicalType();
            if (!(t->isIntegralOrEnumerationType() || isFloat(t) || t->isPointerType()))
                return false;
            Expr::EvalResult r;
            if (!evaluates(e, r, ctx) || r.HasSideEffects)
                return false;
            if (r.Val.isInt() && t->isIntegralOrEnumerationType())
            {
                v = {number(r.Val.getInt(), t), true};
                return true;
            }
            if (r.Val.isFloat() && isFloat(t))
            {
                v = {real(r.Val.getFloat()), true};
                return true;
            }
            if (t->isPointerType() && r.Val.isLValue() && !r.Val.getLValueBase())
            {
                v = {hex(static_cast<uint32_t>(r.Val.getLValueOffset().getQuantity())) + "u", true};
                return true;
            }
            return false;
        }
        string number(const llvm::APSInt &i, QualType t) const
        {
            const bool wide = sizeOf(t) == 8u, sign = isSigned(t);
            if (sign)
            {
                const int64_t v = ival(i);
                if (wide)
                    return v == INT64_MIN ? "INT64_MIN" : "INT64_C(" + str(v) + ")";
                if (v == INT32_MIN)
                    return "INT32_MIN";
                return v < 0 ? "(" + str(v) + ")" : v >= 0x1000 ? hex(static_cast<uint64_t>(v)) : str(v);
            }
            const uint64_t v = i.getZExtValue();
            if (wide)
                return "UINT64_C(" + hex(v) + ")";
            return (v >= 10u ? hex(v) : std::to_string(v)) + "u";
        }
        static string real(const llvm::APFloat &f)
        {
            llvm::APFloat x = f;
            bool lost = false;
            x.convert(llvm::APFloat::IEEEsingle(), llvm::APFloat::rmNearestTiesToEven, &lost);
            const float v = x.convertToFloat();
            uint32_t bits;
            std::memcpy(&bits, &v, 4);
            char t[64];
            for (int n = 1; n <= 9; ++n)
            {
                std::snprintf(t, sizeof(t), "%.*g", n, static_cast<double>(v));
                if (std::strtof(t, nullptr) == v)
                    break;
            }
            if (bits == 0x80000000u || (bits & 0x7F800000u) == 0x7F800000u)
                return "bitsF(" + hex(bits) + "u)";
            string s = t;
            if (s.find_first_of(".e") == string::npos)
                s += ".0";
            s += "f";
            return v < 0 ? "(" + s + ")" : s;
        }

        // ---- lvalues ----
        Lv lvalue(const Expr *e)
        {
            e = e->IgnoreParens();
            const QualType t = e->getType().getCanonicalType();
            if (const auto *d = dyn_cast<DeclRefExpr>(e))
            {
                const auto *v = dyn_cast<VarDecl>(d->getDecl());
                if (!v && g_cxx && isa<FunctionDecl>(d->getDecl()))
                    return {Lv::Mem, "", global(d->getDecl()), t};
                if (!v)
                    no("reference to " + d->getDecl()->getNameAsString());
                if (const auto it = byAddress.find(v); it != byAddress.end())
                    return {Lv::Mem, "", {it->second, 0}, t};
                if (v->getType()->isReferenceType()) // the variable holds the address
                {
                    if (!v->hasLocalStorage())
                        no("a global reference");
                    const auto it = params.find(v);
                    return {Lv::Mem, "", {it != params.end() ? it->second : nameOf(v), 0}, t};
                }
                if (v->hasLocalStorage())
                {
                    if (const auto it = params.find(v); it != params.end() && !slots.count(v))
                        return {Lv::Local, it->second, {}, t};
                    if (aggregate(v->getType()) || addressTaken.count(v))
                    {
                        stackSlot(v, sizeOf(v->getType()), alignOf(v->getType()));
                        return {Lv::Mem, "", slotAddr(slots[v]), t};
                    }
                    return {Lv::Local, nameOf(v), {}, t};
                }
                return {Lv::Mem, "", global(v), t};
            }
            if (const auto *m = dyn_cast<MemberExpr>(e))
            {
                if (const auto *v = dyn_cast<VarDecl>(m->getMemberDecl()); v && g_cxx)
                    return {Lv::Mem, "", global(v), t};
                const auto *f = dyn_cast<FieldDecl>(m->getMemberDecl());
                if (!f)
                    no("member " + m->getMemberDecl()->getNameAsString());
                Addr a = g_cxx ? objectOf(m->getBase()) : m->isArrow() ? pointer(m->getBase()) : lvalue(m->getBase()).at;
                const ASTRecordLayout &layout = ctx.getASTRecordLayout(f->getParent());
                const uint64_t bit = layout.getFieldOffset(f->getFieldIndex());
                if (f->isBitField())
                {
                    const uint32_t unit = sizeOf(f->getType()) * 8u;
                    a.offset += static_cast<int64_t>(bit / unit * (unit / 8u));
                    return {Lv::Bits, "", a, t, static_cast<uint32_t>(bit % unit), f->getBitWidthValue(ctx)};
                }
                a.offset += static_cast<int64_t>(bit / 8u);
                if (f->getType()->isReferenceType())
                    return {Lv::Mem, "", {load(a, ctx.UnsignedIntTy), 0}, t};
                return {Lv::Mem, "", a, t};
            }
            if (const auto *a = dyn_cast<ArraySubscriptExpr>(e))
                return {Lv::Mem, "", element(a->getBase(), a->getIdx(), false), t};
            if (const auto *u = dyn_cast<UnaryOperator>(e))
            {
                if (u->getOpcode() == UO_Deref)
                    return {Lv::Mem, "", pointer(u->getSubExpr()), t};
                if (u->getOpcode() == UO_Extension)
                    return lvalue(u->getSubExpr());
            }
            if (const auto *c = dyn_cast<CastExpr>(e))
            {
                if (upward(c) || c->getCastKind() == CK_BaseToDerived)
                {
                    Addr a = objectOf(c->getSubExpr());
                    a.offset += upward(c) ? baseOffset(c, true) : -baseOffset(c, false);
                    return {Lv::Mem, "", a, t};
                }
                if (c->getCastKind() == CK_UserDefinedConversion)
                    return lvalue(c->getSubExpr());
                if (c->getCastKind() == CK_LValueBitCast || c->getCastKind() == CK_NoOp)
                {
                    Lv l = lvalue(c->getSubExpr());
                    if (l.kind != Lv::Mem && c->getCastKind() != CK_NoOp)
                        no("a cast of a local as an lvalue");
                    l.type = t;
                    return l;
                }
            }
            if (const auto *m = dyn_cast<MaterializeTemporaryExpr>(e)) // a const reference to a value: it lies in memory of the native's own
            {
                if (g_cxx)
                    return {Lv::Mem, "", temporary(m->getSubExpr()), t};
                const QualType mt = m->getType().getCanonicalType();
                const Addr a = slotAddr(own(sizeOf(mt)));
                if (mt->isRecordType())
                {
                    line("c.copy(" + a.text() + ", " + recordAt(m->getSubExpr()).text() + ", " + hex(sizeOf(mt)) + "u);");
                    return {Lv::Mem, "", a, t};
                }
                const Val v = value(m->getSubExpr());
                line(store(a, mt, v.s) + ";");
                return {Lv::Mem, "", a, t};
            }
            if (const auto *x = dyn_cast<ExprWithCleanups>(e))
                return lvalue(x->getSubExpr());
            if (const auto *b = dyn_cast<BinaryOperator>(e))
            {
                if (b->isAssignmentOp()) // C++: the variable itself
                {
                    assign(b, false);
                    return lvalue(b->getLHS());
                }
                if (b->getOpcode() == BO_Comma)
                {
                    effect(b->getLHS());
                    return lvalue(b->getRHS());
                }
            }
            if (const auto *u = dyn_cast<UnaryOperator>(e); u && u->isIncrementDecrementOp())
            {
                step(u, false);
                return lvalue(u->getSubExpr());
            }
            if (const auto *x = dyn_cast<CallExpr>(e)) // returns a reference
            {
                const Val v = call(x, true);
                return {Lv::Mem, "", {v.s, 0}, t};
            }
            if (const auto *x = dyn_cast<ConditionalOperator>(e))
            {
                const string test = condition(x->getCond());
                Lv a, b;
                const string pa = apart([&] { a = lvalue(x->getTrueExpr()); }), pb = apart([&] { b = lvalue(x->getFalseExpr()); });
                if (a.kind != Lv::Mem || b.kind != Lv::Mem || (!g_cxx && (!pa.empty() || !pb.empty())))
                    no("a conditional lvalue");
                if (!pa.empty() || !pb.empty())
                {
                    const string r = temp(ctx.UnsignedIntTy);
                    line("if (" + branch(test) + ")");
                    for (const auto &[text, l] : {std::pair<const string &, const Lv &>{pa, a}, {pb, b}})
                    {
                        open();
                        out += text;
                        line(r + " = " + l.at.text() + ";");
                        close();
                        if (&l == &a)
                            line("else");
                    }
                    return {Lv::Mem, "", {r, 0}, t};
                }
                return {Lv::Mem, "", {"(" + branch(test) + " ? " + a.at.text() + " : " + b.at.text() + ")", 0}, t};
            }
            if (const auto *s = dyn_cast<StringLiteral>(e))
                return {Lv::Mem, "", literal(s), t};
            if (isa<CompoundLiteralExpr>(e))
                return {Lv::Mem, "", recordAt(e), t};
            no(string("lvalue ") + e->getStmtClassName());
        }
        Addr literal(const StringLiteral *s) const // his strings: found in the disc's file, in what his file has there (ntb.py)
        {
            const string text = s->getBytes().str().c_str();
            auto it = g_cxx ? g_strings.find(text) : g_strings.end();
            if (g_cxx && it == g_strings.end()) // the linker's map doesn't say for every file: one that is there once
                it = g_onlyStrings.find(text), it = it == g_onlyStrings.end() ? g_strings.end() : it;
            if (it == g_strings.end())
                no("string literal");
            return {"", it->second};
        }
        Addr global(const ValueDecl *v)
        {
            uint32_t a = 0;
            if (g_cxx)
            {
                const auto *x = dyn_cast<VarDecl>(v);
                const string n = x ? oldName(ctx, x) : oldName(ctx, llvm::cast<FunctionDecl>(v));
                if (x && x->isStaticLocal())
                    a = staticLocal(x).second;
                else if (!(v->getNameAsString().rfind("km_", 0) == 0 ? addressOf(v->getNameAsString(), a) : cxxAddress(n, a))) // (km.h's are named by address)
                    no("no address for " + n);
                return {"", a};
            }
            if (!addressOf(v->getNameAsString(), a))
                no("no address for " + v->getNameAsString());
            return {"", a};
        }
        // base[index], index an integer expression; `minus`: base - index
        Addr element(const Expr *base, const Expr *index, bool minus)
        {
            if (!base->getType()->isPointerType() && !base->getType()->isArrayType())
                std::swap(base, index);
            const QualType pt = base->getType().getCanonicalType();
            const QualType et = pt->isPointerType() ? pt->getPointeeType() : ctx.getAsArrayType(pt)->getElementType();
            const int64_t size = et->isVoidType() || et->isFunctionType() ? 1 : static_cast<int64_t>(sizeOf(et));
            Addr a = pointer(base);
            Expr::EvalResult r;
            if (evaluates(index, r, ctx) && r.Val.isInt() && !r.HasSideEffects)
            {
                const int64_t n = ival(r.Val.getInt());
                a.offset += (minus ? -n : n) * size;
                return a;
            }
            const size_t mark = out.size();
            Val i = value(index);
            if (knob("left"))
                a = freeze(a, mark);
            const QualType it = index->getType().getCanonicalType();
            string s = isSigned(it) || sizeOf(it) == 8u ? "static_cast<uint32_t>(" + i.s + ")" : i.s;
            if (size != 1)
                s = br(s) + " * " + std::to_string(size) + "u";
            if (a.base.empty())
            {
                const string b = a.text();
                a = {"(" + b + (minus ? " - " : " + ") + s + ")", 0};
            }
            else
                a = {"(" + a.base + (minus ? " - " : " + ") + s + ")", a.offset};
            return a;
        }
        // A pointer value as base + offset.
        Addr pointer(const Expr *e)
        {
            e = e->IgnoreParens();
            if (const auto *c = dyn_cast<CastExpr>(e))
            {
                switch (c->getCastKind())
                {
                case CK_ArrayToPointerDecay:
                    return lvalue(c->getSubExpr()).at;
                case CK_BitCast:
                case CK_NoOp:
                    return pointer(c->getSubExpr());
                case CK_DerivedToBase:
                case CK_UncheckedDerivedToBase:
                case CK_BaseToDerived:
                {
                    const int64_t n = upward(c) ? baseOffset(c, true) : -baseOffset(c, false);
                    Addr a = pointer(c->getSubExpr());
                    if (n != 0 && !isa<CXXThisExpr>(bare(c->getSubExpr())) && c->getCastKind() != CK_UncheckedDerivedToBase) // null stays null
                    {
                        const Val p = keep(Val{a.text(), a.fixed()}, ctx.UnsignedIntTy);
                        return {"(" + branch(p.s + " != 0u") + " ? " + Addr{p.s, n}.text() + " : 0u)", 0};
                    }
                    a.offset += n;
                    return a;
                }
                case CK_FunctionToPointerDecay:
                    if (const auto *d = dyn_cast<DeclRefExpr>(c->getSubExpr()->IgnoreParens()))
                        return global(d->getDecl());
                    if (const auto *u = dyn_cast<UnaryOperator>(c->getSubExpr()->IgnoreParens()); u && u->getOpcode() == UO_Deref)
                        return pointer(u->getSubExpr());
                    no("function decay");
                case CK_NullToPointer:
                    return {"", 0};
                default:
                    break;
                }
            }
            if (const auto *u = dyn_cast<UnaryOperator>(e); u && u->getOpcode() == UO_AddrOf)
            {
                const Expr *x = u->getSubExpr()->IgnoreParens();
                if (const auto *d = dyn_cast<DeclRefExpr>(x); d && isa<FunctionDecl>(d->getDecl()))
                    return global(d->getDecl());
                const Lv l = lvalue(x);
                if (l.kind != Lv::Mem)
                    no("address of a local kept in a register");
                return l.at;
            }
            if (const auto *b = dyn_cast<BinaryOperator>(e); b && (b->getOpcode() == BO_Add || b->getOpcode() == BO_Sub) && b->getType()->isPointerType())
                return element(b->getLHS(), b->getRHS(), b->getOpcode() == BO_Sub);
            const Val v = value(e);
            if (v.fixed && v.s.size() > 2 && v.s[0] == '0' && v.s[1] == 'x' && v.s.back() == 'u')
                return {"", static_cast<int64_t>(std::stoull(v.s, nullptr, 16))};
            return {v.s, 0};
        }

        // ---- rvalues ----
        string cast(const string &s, QualType from, QualType to)
        {
            const string a = type(from), b = type(to);
            return a == b ? s : "static_cast<" + b + ">(" + s + ")";
        }
        Val value(const Expr *e)
        {
            e = g_cxx ? bare(e) : e->IgnoreParens();
            const QualType t = e->getType().getCanonicalType();
            Val v;
            if (constant(e, v))
                return v;
            if (g_cxx)
            {
                if (isa<CXXThisExpr>(e))
                    return {self(), true};
                if (const auto *x = dyn_cast<CXXNewExpr>(e))
                    return makeNew(x);
                if (block(t)) // its address
                {
                    const Addr a = addressOfValue(e);
                    return {a.text(), a.fixed()};
                }
                if (e->isGLValue() || isa<MemberExpr>(e))
                    return {get(lvalue(e))};
            }
            if (isDouble(t))
                no("double");
            if (const auto *c = dyn_cast<CastExpr>(e))
                return castValue(c);
            if (const auto *b = dyn_cast<BinaryOperator>(e))
                return binary(b);
            if (const auto *u = dyn_cast<UnaryOperator>(e))
                return unary(u);
            if (const auto *c = dyn_cast<ConditionalOperator>(e))
            {
                string test = condition(c->getCond());
                if (test == "true" || test == "false")
                    return value(test == "true" ? c->getTrueExpr() : c->getFalseExpr());
                Val a, b;
                const string pa = apart([&] { a = value(c->getTrueExpr()); }), pb = apart([&] { b = value(c->getFalseExpr()); });
                if (pa.empty() && pb.empty())
                    return {"(" + branch(test) + " ? " + a.s + " : " + b.s + ")"};
                const string r = temp(t);
                line("if (" + branch(test) + ")");
                line("{");
                out += pa;
                line("    " + r + " = " + a.s + ";");
                line("}");
                line("else");
                line("{");
                out += pb;
                line("    " + r + " = " + b.s + ";");
                line("}");
                return {r, true};
            }
            if (const auto *c = dyn_cast<CallExpr>(e))
                return call(c, true);
            if (const auto *s = dyn_cast<StmtExpr>(e))
                return statementValue(s, true);
            if (const auto *x = dyn_cast<ExprWithCleanups>(e))
                return value(x->getSubExpr());
            if (const auto *x = dyn_cast<CXXDefaultArgExpr>(e))
                return value(x->getExpr());
            if (isa<VAArgExpr>(e))
                no("va_arg");
            if (const auto *x = dyn_cast<UnaryExprOrTypeTraitExpr>(e); x && x->getKind() == UETT_SizeOf)
                return {std::to_string(sizeOf(x->getTypeOfArgument())) + "u", true};
            no(string("value ") + e->getStmtClassName());
        }
        Val statementValue(const StmtExpr *s, bool used)
        {
            const CompoundStmt *body = s->getSubStmt();
            Val r;
            for (const Stmt *x : body->body())
            {
                if (x == body->body_back() && used)
                {
                    const auto *e = dyn_cast<Expr>(x);
                    if (!e)
                        no("statement expression without a value");
                    r = keep(value(e), e->getType().getCanonicalType());
                }
                else
                    statement(x);
            }
            return r;
        }
        Val castValue(const CastExpr *c)
        {
            const Expr *sub = c->getSubExpr();
            const QualType from = sub->getType().getCanonicalType(), to = c->getType().getCanonicalType();
            switch (c->getCastKind())
            {
            case CK_LValueToRValue:
            {
                if (to->isRecordType())
                    no("record value");
                if (isDouble(to))
                    no("double");
                if (const auto *x = dyn_cast<ConditionalOperator>(sub->IgnoreParens())) // each side read on its own
                {
                    const string test = condition(x->getCond());
                    Lv a, b;
                    const string pa = apart([&] { a = lvalue(x->getTrueExpr()); }), pb = apart([&] { b = lvalue(x->getFalseExpr()); });
                    if (!pa.empty() || !pb.empty())
                        no("a conditional lvalue");
                    return {"(" + branch(test) + " ? " + get(a) + " : " + get(b) + ")"};
                }
                const Lv l = lvalue(sub);
                return {get(l)};
            }
            case CK_NoOp:
            case CK_AtomicToNonAtomic:
                return value(sub);
            case CK_ArrayToPointerDecay:
            case CK_FunctionToPointerDecay:
            {
                const Addr a = pointer(c);
                return {a.text(), a.fixed()};
            }
            case CK_BitCast:
            case CK_UserDefinedConversion:
                return value(sub);
            case CK_DerivedToBase:
            case CK_UncheckedDerivedToBase:
            case CK_BaseToDerived:
            {
                const Addr a = pointer(c);
                return {a.text(), a.fixed()};
            }
            case CK_NullToPointer:
                return {"0u", true};
            case CK_IntegralCast:
            {
                const Val v = value(sub);
                return {cast(v.s, from, to), v.fixed};
            }
            case CK_PointerToIntegral:
            {
                const Val v = value(sub);
                if (sizeOf(to) == 8u) // the register: sign-extended
                    return {"static_cast<" + type(to) + ">(static_cast<int32_t>(" + v.s + "))", v.fixed};
                return {cast(v.s, ctx.UnsignedIntTy, to), v.fixed};
            }
            case CK_IntegralToPointer:
            {
                const Val v = value(sub);
                return {cast(v.s, from, ctx.UnsignedIntTy), v.fixed};
            }
            case CK_IntegralToFloating:
            {
                if (isDouble(to))
                    no("double");
                const Val v = value(sub);
                if (string s; sizeOf(from) == 8u && isSigned(from) && library("__floatdisf", "I(" + v.s + ")", "", to, s))
                    return {s, true};
                if (sizeOf(from) == 8u)
                    no("64-bit integer to float");
                if (!isSigned(from) && sizeOf(from) == 4u)
                    return {"unsignedToFloat(" + v.s + ")"};
                return {"toFloat(" + cast(v.s, from, ctx.IntTy) + ")"};
            }
            case CK_FloatingToIntegral:
            {
                if (isDouble(from))
                    no("double");
                const Val v = value(sub);
                if (string s; sizeOf(to) == 8u && !isSigned(to) && library("__fixunssfdi", "", v.s, to, s))
                    return {s, true};
                if (sizeOf(to) == 8u)
                    no("float to 64-bit integer");
                if (string s; !isSigned(to) && sizeOf(to) == 4u && library("fptoui", "", v.s, to, s))
                    return {s, true};
                if (!isSigned(to) && sizeOf(to) == 4u)
                    return {"toUnsigned(" + v.s + ")"};
                return {cast("toInt(" + v.s + ")", ctx.IntTy, to)};
            }
            case CK_FloatingCast:
                no("double");
            case CK_IntegralToBoolean:
            case CK_PointerToBoolean:
            case CK_FloatingToBoolean:
                return {"static_cast<" + type(to) + ">(" + condition(sub) + ")"};
            default:
                no(string("cast ") + c->getCastKindName());
            }
        }
        string blockCopy(const Addr &to, const Addr &from, QualType t)
        {
            const string what = to.text() + ", " + from.text() + ", " + hex(sizeOf(t)) + "u";
            return "c.copy(" + what + ");";
        }
        // gcc looks for a switch's case by halves, and a value between two of them may leave by a jump to an earlier return. A learning text counts which
        // case or gap between two a value is (gap n: 2 k + 1 the k-th, 2 k what is below it); the last one has the jumps found backward.
        string between(const SwitchStmt *w, const string &v)
        {
            std::set<int64_t> cases;
            for (const SwitchCase *x = w->getSwitchCaseList(); x; x = x->getNextSwitchCase())
                if (const auto *c = dyn_cast<CaseStmt>(x))
                {
                    Expr::EvalResult a, b;
                    if (!evaluates(c->getLHS(), a, ctx) || !a.Val.isInt() || (c->getRHS() && !evaluates(c->getRHS(), b, ctx)))
                        return v;
                    const int64_t from = ival(a.Val.getInt()), to = c->getRHS() ? ival(b.Val.getInt()) : from;
                    if (to - from > 64)
                        return v;
                    for (int64_t i = from; i <= to; ++i)
                        cases.insert(i);
                }
            if (cases.empty() || cases.size() > 200u || gaps + 2 * static_cast<int>(cases.size()) + 1 > 1000)
                return v;
            const int first = gaps;
            gaps += 2 * static_cast<int>(cases.size()) + 1;
            string list, back;
            for (const int64_t x : cases)
                list += (list.empty() ? "" : ", ") + std::to_string(x);
            if (g_learn)
                return "c.gap(" + std::to_string(first) + ", " + v + ", {" + list + "})";
            for (const int n : fixes.gaps)
                if (n >= first && n < gaps)
                    back += (back.empty() ? "" : ", ") + std::to_string(n - first);
            return back.empty() ? v : "c.gap(" + v + ", {" + list + "}, {" + back + "})";
        }
        static bool converts(const Stmt *s) // a conversion inside that is a call of gcc's own (library): the written calls come before it
        {
            if (const auto *c = dyn_cast<CastExpr>(s); c && c->getCastKind() == CK_FloatingToIntegral && !c->getType()->isSignedIntegerOrEnumerationType())
                return true;
            return std::any_of(s->child_begin(), s->child_end(), [](const Stmt *x) { return x && converts(x); });
        }
        // v = (u32)x; v = something else: the first isn't kept, and its library call neither
        static const VarDecl *setTo(const Stmt *s, const Expr *&what)
        {
            const auto *e = dyn_cast<Expr>(s);
            const auto *b = dyn_cast_or_null<BinaryOperator>(e ? e->IgnoreParens() : nullptr);
            const auto *d = b && b->getOpcode() == BO_Assign ? dyn_cast<DeclRefExpr>(b->getLHS()->IgnoreParens()) : nullptr;
            what = d ? b->getRHS() : nullptr;
            return d ? dyn_cast<VarDecl>(d->getDecl()) : nullptr;
        }
        bool overwritten(const Stmt *first, const Stmt *second) const
        {
            const Expr *a = nullptr, *b = nullptr;
            const VarDecl *v = setTo(first, a), *w = setTo(second, b);
            return v && v == w && v->hasLocalStorage() && converts(a) && !a->HasSideEffects(ctx) && !mentions(b, v);
        }
        static bool mentions(const Stmt *s, const VarDecl *v)
        {
            if (const auto *d = dyn_cast<DeclRefExpr>(s); d && d->getDecl() == v)
                return true;
            return std::any_of(s->child_begin(), s->child_end(), [&](const Stmt *x) { return x && mentions(x, v); });
        }
        // gcc's own functions for what the EE has no instruction for (his C++ has the plain conversion, where LP's C writes the call)
        bool library(const string &name, const string &ints, const string &floats, QualType t, string &result)
        {
            uint32_t at = 0;
            if (!g_cxx || !cxxAddress(name, at) || !targets.count(at))
                return false;
            line("c.call(" + hex(at) + "u, " + raMark(at) + ", {" + ints + "}" + (floats.empty() ? "" : ", {" + floats + "}") + "); // " + name);
            ++calls;
            result = temp(t);
            line(result + " = " + (isFloat(t) ? "c.f0()" : "static_cast<" + type(t) + ">(c.v0())") + ";");
            return true;
        }
        static bool comparison(BinaryOperatorKind k) { return k == BO_LT || k == BO_GT || k == BO_LE || k == BO_GE || k == BO_EQ || k == BO_NE; }
        string arithmetic(BinaryOperatorKind k, const string &a, const string &b, QualType t, QualType rt)
        {
            if (isFloat(t))
                switch (k)
                {
                case BO_Add: return "fadd(" + a + ", " + b + ")";
                // what a compiler of ours would make of these: x * 1 is x (gcc 2.95 too), x * -1 and x - 0 still make a denormal 0
                case BO_Sub: return b == "0.0f" ? "fflush(" + a + ")" : "fsub(" + a + ", " + b + ")";
                case BO_Mul:
                    if (a == "1.0f" || b == "1.0f")
                        return a == "1.0f" ? b : a;
                    if (a == "-1.0f" || b == "-1.0f")
                        return "fneg(fflush(" + (a == "-1.0f" ? b : a) + "))";
                    return "fmul(" + a + ", " + b + ")";
                case BO_Div: return "fdiv(" + a + ", " + b + ")";
                default: no("float operator");
                }
            const bool sign = isSigned(t), wide = sizeOf(t) == 8u;
            switch (k)
            {
            case BO_Add: return sign ? "add(" + a + ", " + b + ")" : br(a) + " + " + br(b);
            case BO_Sub: return sign ? "sub(" + a + ", " + b + ")" : br(a) + " - " + br(b);
            case BO_Mul: return sign ? "mul(" + a + ", " + b + ")" : br(a) + " * " + br(b);
            case BO_Div: return "quotient(" + a + ", " + b + ")";
            case BO_Rem: return "remainder(" + a + ", " + b + ")";
            case BO_And: return br(a) + " & " + br(b);
            case BO_Or: return br(a) + " | " + br(b);
            case BO_Xor: return br(a) + " ^ " + br(b);
            case BO_Shl:
            case BO_Shr:
            {
                const bool number = !b.empty() && b.find_first_not_of("0123456789xABCDEFu") == string::npos;
                const string n = number ? b : "(" + br(cast(b, rt, ctx.UnsignedIntTy)) + " & " + (wide ? "63u" : "31u") + ")";
                if (k == BO_Shr)
                    return br(a) + " >> " + n;
                return sign ? "shl(" + a + ", " + n + ")" : br(a) + " << " + n;
            }
            default: no("operator");
            }
        }
        // The integer promotions put arithmetic at 32 bits or more: narrower C++ operands widen by themselves.
        Val binary(const BinaryOperator *b)
        {
            const BinaryOperatorKind k = b->getOpcode();
            const QualType t = b->getType().getCanonicalType();
            if (b->isAssignmentOp())
                return assign(b, true);
            if (k == BO_Comma)
            {
                effect(b->getLHS());
                return value(b->getRHS());
            }
            if (comparison(k) || b->isLogicalOp())
                return {"static_cast<" + type(t) + ">(" + condition(b) + ")"};
            const QualType lt = b->getLHS()->getType().getCanonicalType(), rt = b->getRHS()->getType().getCanonicalType();
            if (t->isPointerType())
            {
                const Addr a = element(b->getLHS(), b->getRHS(), k == BO_Sub);
                return {a.text(), a.fixed()};
            }
            if (lt->isPointerType() && rt->isPointerType()) // p - q
            {
                const Val x = value(b->getLHS()), y = value(b->getRHS());
                const uint32_t size = lt->getPointeeType()->isVoidType() ? 1u : sizeOf(lt->getPointeeType());
                const string d = "static_cast<int32_t>(" + br(x.s) + " - " + br(y.s) + ")";
                if (g_cxx && size > 1u) // an exact division: times the odd part's inverse, then shifted (what isn't a multiple comes out as in the original)
                {
                    uint32_t odd = size, low = 0, inverse = 1;
                    for (; !(odd & 1u); odd >>= 1)
                        ++low;
                    for (int i = 0; i < 5; ++i)
                        inverse *= 2u - odd * inverse;
                    const string q = odd == 1u ? d : "static_cast<int32_t>((" + br(x.s) + " - " + br(y.s) + ") * " + hex(inverse) + "u)";
                    return {low ? "(" + q + " >> " + std::to_string(low) + ")" : q};
                }
                return {size == 1u ? d : "(" + d + " / " + std::to_string(size) + ")"};
            }
            const Ahead early(*this);
            if (g_cxx && converts(b))
                ahead(b->getLHS()), ahead(b->getRHS());
            Val x = value(b->getLHS());
            const Val y = value(b->getRHS()); // calls inside either operand come first (gcc's preexpand_calls): x is read after them
            return {"(" + arithmetic(k, x.s, y.s, t, rt) + ")"};
        }
        Val unary(const UnaryOperator *u)
        {
            const QualType t = u->getType().getCanonicalType();
            switch (u->getOpcode())
            {
            case UO_AddrOf:
            {
                const Addr a = pointer(u);
                return {a.text(), a.fixed()};
            }
            case UO_Minus:
            {
                const Val v = value(u->getSubExpr());
                return {isFloat(t) ? "fneg(" + v.s + ")" : isSigned(t) ? "sub(" + type(t) + "{0}, " + v.s + ")" : "(0u - " + br(v.s) + ")"};
            }
            case UO_Plus:
            case UO_Extension:
                return value(u->getSubExpr());
            case UO_Not:
                return {"(~" + br(value(u->getSubExpr()).s) + ")"};
            case UO_LNot:
                // a bool is turned with an exclusive or (expr.c, TRUTH_NOT_EXPR): one in memory may hold more than 0 and 1
                if (g_cxx && u->getSubExpr()->getType()->isBooleanType())
                    if (const Expr *b = bare(u->getSubExpr()); isa<CallExpr>(b) || (isa<ImplicitCastExpr>(b) && llvm::cast<ImplicitCastExpr>(b)->getCastKind() == CK_LValueToRValue))
                        return {"static_cast<" + type(t) + ">(" + br(value(u->getSubExpr()).s) + " ^ 1)"};
                return {"static_cast<" + type(t) + ">(" + condition(u) + ")"};
            case UO_PostInc:
            case UO_PostDec:
            case UO_PreInc:
            case UO_PreDec:
                return step(u, true);
            default:
                no("unary operator");
            }
        }
        string stepped(const string &s, QualType t, bool up)
        {
            if (t->isPointerType())
            {
                const QualType p = t->getPointeeType();
                return br(s) + (up ? " + " : " - ") + std::to_string(p->isVoidType() ? 1u : sizeOf(p)) + "u";
            }
            if (isFloat(t))
                return string(up ? "fadd(" : "fsub(") + s + ", 1.0f)";
            if (sizeOf(t) < 4u)
                return "static_cast<" + type(t) + ">(" + s + (up ? " + 1)" : " - 1)");
            return isSigned(t) ? string(up ? "add(" : "sub(") + s + ", " + (sizeOf(t) == 8u ? "INT64_C(1)" : "1") + ")" : br(s) + (up ? " + 1u" : " - 1u");
        }
        Val step(const UnaryOperator *u, bool used)
        {
            const QualType t = u->getSubExpr()->getType().getCanonicalType();
            if (isDouble(t))
                no("double");
            Lv l = lvalue(u->getSubExpr());
            l.at = keep(l.at);
            const bool up = u->isIncrementOp();
            if (!used)
            {
                line(put(l, stepped(get(l), t, up)) + ";");
                return {};
            }
            const string r = temp(t);
            if (u->isPostfix())
            {
                line(r + " = " + get(l) + ";");
                line(put(l, stepped(r, t, up)) + ";");
            }
            else
            {
                line(r + " = " + stepped(get(l), t, up) + ";");
                line(put(l, r) + ";");
            }
            return {r, true};
        }
        // Does gcc 2.95 leave this operand in memory until it is used (a plain read, or the address one gives)? Anything computed or widened
        // is in a register before what follows is worked out.
        bool plainLoad(const Expr *e) const
        {
            e = e->IgnoreParens();
            if (const auto *c = dyn_cast<CastExpr>(e))
                switch (c->getCastKind())
                {
                case CK_LValueToRValue:
                    return true;
                case CK_NoOp:
                case CK_BitCast:
                    return plainLoad(c->getSubExpr());
                case CK_IntegralCast:
                case CK_PointerToIntegral:
                case CK_IntegralToPointer:
                    return sizeOf(c->getType()) == sizeOf(c->getSubExpr()->getType()) && plainLoad(c->getSubExpr());
                case CK_ArrayToPointerDecay:
                    return firstOf(c->getSubExpr());
                default:
                    return false;
                }
            if (const auto *u = dyn_cast<UnaryOperator>(e); u && u->getOpcode() == UO_AddrOf)
                return firstOf(u->getSubExpr());
            return false;
        }
        // Two chars or shorts of one kind are compared as they are (c-typeck.c, shorten_compare): the left one stays a plain read
        bool asNarrow(const Expr *x, const Expr *y) const
        {
            const auto of = [&](const Expr *e) -> const Expr * {
                e = e->IgnoreParens();
                const auto *c = dyn_cast<ImplicitCastExpr>(e);
                return c && c->getCastKind() == CK_IntegralCast && sizeOf(c->getSubExpr()->getType()) < 4u ? c->getSubExpr()->IgnoreParens() : nullptr;
            };
            const Expr *a = of(x), *b = of(y);
            return a && b && plainLoad(a) && ctx.hasSameUnqualifiedType(a->getType().getCanonicalType(), b->getType().getCanonicalType());
        }
        bool firstOf(const Expr *lv) const // what lies at the very address a plain read gives
        {
            lv = lv->IgnoreParens();
            if (const auto *m = dyn_cast<MemberExpr>(lv))
            {
                const auto *f = dyn_cast<FieldDecl>(m->getMemberDecl());
                if (!f || ctx.getASTRecordLayout(f->getParent()).getFieldOffset(f->getFieldIndex()) != 0u)
                    return false;
                return m->isArrow() ? plainLoad(m->getBase()) : firstOf(m->getBase());
            }
            if (const auto *u = dyn_cast<UnaryOperator>(lv); u && u->getOpcode() == UO_Deref)
                return plainLoad(u->getSubExpr());
            return false;
        }
        const CallExpr *directCall(const Expr *e) const
        {
            e = e->IgnoreParens();
            while (const auto *c = dyn_cast<CastExpr>(e))
                e = c->getSubExpr()->IgnoreParens();
            return dyn_cast<CallExpr>(e);
        }
        Val assign(const BinaryOperator *b, bool used)
        {
            const QualType t = b->getLHS()->getType().getCanonicalType();
            if (g_cxx && block(t))
            {
                construct(keep(lvalue(b->getLHS()).at), t, b->getRHS());
                return {};
            }
            if (t->isRecordType())
            {
                const Addr to = keep(lvalue(b->getLHS()).at);
                const Addr from = recordAt(b->getRHS());
                line(blockCopy(to, from, t));
                if (used)
                    no("record assignment as a value");
                return {};
            }
            if (isDouble(t))
                no("double");
            if (const auto *c = dyn_cast<CompoundAssignOperator>(b))
            {
                Lv l = lvalue(b->getLHS());
                const size_t mark = out.size();
                const Val r = value(b->getRHS());
                if (knob("left"))
                    l.at = freeze(l.at, mark);
                l.at = keep(l.at);
                const BinaryOperatorKind k = BinaryOperator::getOpForCompoundAssignment(b->getOpcode());
                string v;
                if (t->isPointerType())
                {
                    const QualType p = t->getPointeeType(), it = b->getRHS()->getType().getCanonicalType();
                    const uint32_t size = p->isVoidType() ? 1u : sizeOf(p);
                    string i = cast(r.s, it, ctx.UnsignedIntTy);
                    if (size != 1u)
                        i = br(i) + " * " + std::to_string(size) + "u";
                    v = br(get(l)) + (k == BO_Add ? " + " : " - ") + br(i);
                }
                else
                {
                    const QualType ct = c->getComputationLHSType().getCanonicalType();
                    if (isDouble(ct))
                        no("double");
                    string x = get(l);
                    if (isFloat(ct) && !isFloat(t))
                        x = isSigned(t) || sizeOf(t) < 4u ? "toFloat(" + cast(x, t, ctx.IntTy) + ")" : "unsignedToFloat(" + x + ")";
                    else
                        x = cast(x, t, ct);
                    v = arithmetic(k, x, r.s, ct, b->getRHS()->getType().getCanonicalType());
                    if (string s; isFloat(ct) && !isFloat(t) && !isSigned(t) && sizeOf(t) == 4u && library("fptoui", "", v, t, s))
                        v = s;
                    else if (isFloat(ct) && !isFloat(t))
                        v = isSigned(t) || sizeOf(t) < 4u ? cast("toInt(" + v + ")", ctx.IntTy, t) : "toUnsigned(" + v + ")";
                    else
                        v = type(ct) == type(t) && sizeOf(t) >= 4u ? v : "static_cast<" + type(t) + ">(" + v + ")";
                }
                if (!used)
                {
                    line(put(l, v) + ";");
                    return {};
                }
                const string n = temp(t);
                line(n + " = " + v + ";");
                line(put(l, n) + ";");
                return {n, true};
            }
            Lv l;
            Val r;
            const Ahead early(*this); // (an inline function's body is gone through again at its next call)
            if (g_cxx)
                ahead(b->getLHS());
            if (directCall(b->getRHS())) // gcc: a call's value first, then where it goes
            {
                r = value(b->getRHS());
                l = lvalue(b->getLHS());
            }
            else
            {
                l = lvalue(b->getLHS());
                const size_t mark = out.size();
                r = value(b->getRHS());
                // gcc 2.95 makes the calls of the whole assignment before it computes where it goes (knob left: the place first)
                if (l.kind != Lv::Local && knob("left"))
                    l.at = freeze(l.at, mark);
            }
            string v = r.s;
            if (l.kind != Lv::Bits && !isFloat(t) && !t->isPointerType() && v.rfind("static_cast<" + type(t) + ">", 0) != 0 && l.kind == Lv::Local && false)
                v = cast(v, t, t);
            if (!used)
            {
                line(put(l, v) + ";");
                return {};
            }
            r = keep(r, t);
            line(put(l, r.s) + ";");
            return r;
        }

        // ---- conditions: a C++ bool ----
        string branch(const string &c)
        {
            if ((settledAs(c) >= 0 && c.find("c.br(") == string::npos) || (!ofHost.empty() && hosts(c)))
                return unmarked(c);
            const int k = branches++;
            if (g_learn || g_cxx)
                return "c.br(" + std::to_string(k) + ", " + c + ")";
            return unmarked(c);
        }
#include "holds.inc"
        static string both(const string &x, const string &y, bool all) // && / ||, one side known
        {
            if (x == (all ? "true" : "false"))
                return y;
            if (x == (all ? "false" : "true"))
                return x;
            if (y == (all ? "true" : "false"))
                return x;
            const int a = settledAs(x), b = settledAs(y);
            return marked("(" + br(unmarked(x)) + (all ? " && " : " || ") + br(unmarked(y)) + ")", a == !all || b == !all ? !all : a >= 0 && b >= 0 ? all : -1);
        }
        string condition(const Expr *e)
        {
            e = e->IgnoreParens();
            const QualType t = e->getType().getCanonicalType();
            if (const auto *b = dyn_cast<BinaryOperator>(e); b && comparison(b->getOpcode()) && b->getLHS()->getType()->isIntegralOrEnumerationType() && !inlines.empty())
            {
                Known x = known(b->getLHS(), true), y = known(b->getRHS(), true);
                const BinaryOperatorKind k = b->getOpcode();
                const bool sign = isSigned(b->getLHS()->getType());
                if (x.one() && y.one() && sign)
                    return decide(k, x, y) ? "true" : "false";
                if (x.has && x.lo >= 0 && y.one() && y.lo <= 0 && (k == BO_GE || (k == BO_LT && sign)))
                    return k == BO_GE ? "true" : "false";
            }
            Val v;
            if (constant(e, v))
            {
                bool way = false;
                const string c = isFloat(t) ? "nonZero(" + v.s + ")" : "(" + v.s + " != 0)";
                return e->EvaluateAsBooleanCondition(way, ctx) ? marked(c, way) : c;
            }
            if (const auto *c = dyn_cast<CastExpr>(e); c && (c->getCastKind() == CK_IntegralToBoolean || c->getCastKind() == CK_PointerToBoolean || c->getCastKind() == CK_FloatingToBoolean))
                return condition(c->getSubExpr());
            if (const auto *u = dyn_cast<UnaryOperator>(e); u && u->getOpcode() == UO_LNot)
            {
                const string s = condition(u->getSubExpr());
                if (s == "true" || s == "false")
                    return s == "true" ? "false" : "true";
                const int way = settledAs(s);
                return marked("!" + br(unmarked(s)), way < 0 ? way : !way);
            }
            if (const auto *b = dyn_cast<BinaryOperator>(e))
            {
                const BinaryOperatorKind k = b->getOpcode();
                if (comparison(k))
                {
                    const QualType lt = b->getLHS()->getType().getCanonicalType();
                    if (isDouble(lt))
                        no("double");
                    const int way = settled(b->getLHS(), b->getRHS(), k);
                    Val x = value(b->getLHS());
                    const size_t mark = out.size();
                    const Val y = value(b->getRHS());
                    if (!plainLoad(b->getLHS()) && !knob("compare") && !(g_cxx && asNarrow(b->getLHS(), b->getRHS()))) // gcc: a widened or computed left side is in its register before the right side's calls
                        x = freeze(x, lt, mark);
                    else if (size_t from = 0, n = 0; g_cxx && !x.fixed && mark != out.size() && addressRead(x.s, from, n)) // ... and the pointer a plain read goes through
                        x.s.replace(from, n, freeze(Val{x.s.substr(from, n)}, ctx.UnsignedIntTy, mark).s);
                    if (isFloat(lt))
                        switch (k)
                        {
                        case BO_LT: return "flt(" + x.s + ", " + y.s + ")";
                        case BO_GT: return "flt(" + y.s + ", " + x.s + ")";
                        case BO_LE: return "fle(" + x.s + ", " + y.s + ")";
                        case BO_GE: return "fle(" + y.s + ", " + x.s + ")";
                        case BO_EQ: return "feq(" + x.s + ", " + y.s + ")";
                        default: return "!feq(" + x.s + ", " + y.s + ")";
                        }
                    return marked(br(x.s) + " " + BinaryOperator::getOpcodeStr(k).str() + " " + br(y.s), way);
                }
                if (b->isLogicalOp())
                {
                    const string x = condition(b->getLHS());
                    string y;
                    const string pre = apart([&] { y = condition(b->getRHS()); });
                    const bool both = k == BO_LAnd;
                    if (pre.empty())
                        return Translator::both(x, y, both);
                    const string r = temp(ctx.IntTy);
                    line(r + " = " + x + ";");
                    line(string("if (") + branch(both ? r + " != 0" : r + " == 0") + ")");
                    line("{");
                    out += pre;
                    line("    " + r + " = " + y + ";");
                    line("}");
                    return "(" + r + " != 0)";
                }
                if (k == BO_Comma)
                {
                    effect(b->getLHS());
                    return condition(b->getRHS());
                }
            }
            int way = -1;
            if (const Known k = known(e); k.has && (k.lo > 0 || k.hi < 0 || k.one()))
                way = k.lo != 0;
            else if (t->isPointerType())
                if (const Place p = leads(e); !p.base.empty() && (p.base[0] == '&' || p.base[0] == '$' || (p.at > 0 && p.base != "0") || isSome(p)))
                    way = 1;
            const Val x = value(e);
            return isFloat(t) ? "nonZero(" + x.s + ")" : marked(br(x.s) + " != 0", way);
        }

        // ---- calls ----
        struct Site
        {
            uint32_t target;
            size_t at; // where its return address goes in the text (a mark)
        };
        std::set<uint32_t> tailsMade;
        std::vector<uint32_t> sites; // the calls' targets in the order they are emitted
        std::map<const VarDecl *, string> params; // an inline function's parameters
        string raMark(uint32_t target)
        {
            sites.push_back(target);
            return "@RA" + std::to_string(sites.size() - 1u) + "@";
        }
        Val call(const CallExpr *c, bool used)
        {
            if (g_cxx)
                return callOf(c, used, nullptr);
            const Expr *callee = c->getCallee()->IgnoreParens();
            const FunctionDecl *f = c->getDirectCallee();
            const QualType rt = c->isGLValue() ? ctx.getPointerType(c->getType()).getCanonicalType() : c->getType().getCanonicalType();
            uint32_t target = 0;
            string where, comment;
            if (f)
            {
                const string n = f->getNameAsString();
                const bool known = addressOf(n, target);
                const FunctionDecl *body = nullptr;
                if (f->hasBody(body) && body->isInlineSpecified() && !(known && (targets.count(target) || facts.tails.count(target))))
                    return inlineCall(c, body, used);
                if (f->getBuiltinID() != 0 && !known)
                    return builtin(c, n, used);
                if (!known && n.rfind("km_", 0) == 0)
                    return hostCall(c, n, used);
                if (!known)
                    no("no address for " + n);
                comment = n;
            }
            std::vector<Val> values;
            std::vector<QualType> types;
            Addr through;
            size_t mark = out.size();
            if (!f)
            {
                through = pointer(callee);
                mark = out.size();
            }
            std::vector<size_t> marks;
            for (unsigned k = 0; k < c->getNumArgs(); ++k)
            {
                const Expr *a = c->getArg(k);
                const QualType t = a->getType().getCanonicalType();
                if (isDouble(t))
                    no("double");
                if (f && k < f->getNumParams() && f->getParamDecl(k)->getType()->isReferenceType())
                {
                    const Lv l = lvalue(a);
                    if (l.kind != Lv::Mem || l.at.text().rfind("0xE0", 0) == 0)
                        no("a reference to a temporary passed to a call");
                    values.push_back({l.at.text(), l.at.fixed()});
                    types.push_back(ctx.UnsignedIntTy);
                    marks.push_back(out.size());
                    continue;
                }
                if (t->isRecordType())
                {
                    if (sizeOf(t) > 8u)
                        no("record argument");
                    const QualType as = sizeOf(t) <= 4u ? ctx.UnsignedIntTy : ctx.UnsignedLongLongTy;
                    const Addr at = recordAt(a);
                    if (sizeOf(t) != 4u && sizeOf(t) != 8u)
                        no("record argument");
                    values.push_back({load(at, as)});
                    types.push_back(as);
                }
                else
                {
                    values.push_back(value(a));
                    types.push_back(t);
                }
                marks.push_back(out.size());
            }
            // In order, but a plain read waits until all are done (knob args: every one waits)
            const bool inOrder = !knob("args");
            for (size_t i = values.size(); inOrder && i-- > 0;)
                if (!values[i].fixed && marks[i] != out.size() && !plainLoad(c->getArg(static_cast<unsigned>(i))))
                {
                    const size_t before = out.size();
                    values[i] = freeze(values[i], types[i], marks[i]);
                    for (size_t k = i + 1; k < marks.size(); ++k)
                        marks[k] += out.size() - before;
                }
            (void)mark;
            string ints, floats;
            int ni = 0, nf = 0, onStack = 0;
            for (size_t i = 0; i < values.size(); ++i)
            {
                if (isFloat(types[i]) ? nf >= 8 : ni >= 8)
                    // on the stack gcc stores a narrower integer as a whole word (func_0012ED60's last argument)
                    line(store(Addr{"sp", 8 * onStack++}, types[i]->isIntegralOrEnumerationType() && sizeOf(types[i]) < 4u ? ctx.IntTy : types[i], values[i].s) + ";");
                else if (isFloat(types[i]))
                    floats += (nf++ ? ", " : "") + values[i].s;
                else
                {
                    // a narrower parameter's upper bits are the callee's to ignore: the original may leave anything there
                    const uint32_t wide = f && i < f->getNumParams() && f->getParamDecl(static_cast<unsigned>(i))->getType()->isIntegralOrEnumerationType() ? sizeOf(f->getParamDecl(static_cast<unsigned>(i))->getType()) : 4u;
                    ints += (ni++ ? ", " : "") + ((wide == 1u ? "I8(" : wide == 2u ? "I16(" : "I(") + values[i].s + ")");
                }
            }
            const bool tail = f && facts.tails.count(target) != 0u;
            if (tail && (targets.count(target) || onStack))
                no("a jump out of the function");
            if (tail)
                tailsMade.insert(target);
            string s = (tail ? "c.tail(" + hex(target) + "u" : (f ? "c.call(" + hex(target) + "u" : "c.callAt(" + through.text()) + ", " + raMark(f ? target : 0u)) + ", {" + ints + "}" + (nf ? ", {" + floats + "}" : onStack ? ", {}" : "") + (onStack ? ", " + std::to_string(onStack) : "") + ")";
            (tail ? tails : f ? calls : indirectCalls)++;
            noteCall(c, f ? target : 0u);
            if (!tail && f && target == facts.address) // a call of itself: a jump to its start there, the return through the dispatcher
            {
                if (onStack)
                    no("a call of itself with arguments on the stack");
                char own[16];
                std::snprintf(own, sizeof(own), "f%06X", target);
                line("c.toItself(" + raMark(target) + ", {" + ints + "}" + (nf ? ", {" + floats + "}" : "") + ");");
                line(string(own) + "(env, ctx);");
                s = "c.fromItself()";
            }
            if (!used || rt->isVoidType())
            {
                line(s + ";" + (comment.empty() ? "" : " // " + comment));
                return {};
            }
            if (isDouble(rt))
                no("double");
            if (rt->isRecordType())
                no("record result"); // (his: cxxCall)
            const string r = temp(rt);
            line(s + ";" + (comment.empty() ? "" : " // " + comment));
            line(r + " = " + (isFloat(rt) ? string("c.f0()") : "static_cast<" + type(rt) + ">(c.v0())") + ";");
            return {r, true};
        }
        Addr recordAt(const Expr *e) // where a record value lies
        {
            if (g_cxx)
                return addressOfValue(e);
            e = e->IgnoreParens();
            if (const auto *c = dyn_cast<CastExpr>(e); c && (c->getCastKind() == CK_LValueToRValue || c->getCastKind() == CK_NoOp || c->getCastKind() == CK_ConstructorConversion))
                return recordAt(c->getSubExpr());
            if (const auto *x = dyn_cast<ExprWithCleanups>(e))
                return recordAt(x->getSubExpr());
            if (const auto *x = dyn_cast<CXXConstructExpr>(e); x && x->getNumArgs() == 1u && x->getConstructor()->isCopyConstructor() && x->getConstructor()->isTrivial())
                return recordAt(x->getArg(0));
            if (const auto *l = dyn_cast<CompoundLiteralExpr>(e))
            {
                const Addr a = slotAddr(own(sizeOf(l->getType())));
                initialize(a, l->getType(), l->getInitializer());
                return a;
            }
            if (const auto *s = dyn_cast<StmtExpr>(e))
            {
                const CompoundStmt *body = s->getSubStmt();
                for (const Stmt *x : body->body())
                    if (x != body->body_back())
                        statement(x);
                const auto *x = dyn_cast<Expr>(body->body_back());
                if (!x)
                    no("statement expression without a value");
                return recordAt(x);
            }
            return lvalue(e).at;
        }
        // One of ours from the C in ours/: a C++ function of src/kamite/decomp/ours.h, no call of the game's.
        Val hostCall(const CallExpr *c, const string &n, bool used)
        {
            string s = n + "(c";
            for (const Expr *a : c->arguments())
                s += ", " + value(a).s;
            s += ")";
            const QualType t = c->getType().getCanonicalType();
            if (t->isVoidType() || !used)
            {
                line(s + ";");
                return {};
            }
            const string r = temp(t);
            line(r + " = " + s + ";");
            ofHost.insert(r);
            return {r, true};
        }
        std::set<string> ofHost; // what our functions gave: the rate, an option. A condition on it isn't one the fuzzer can turn round
        bool hosts(const string &c) const
        {
            return std::any_of(ofHost.begin(), ofHost.end(), [&](const string &t) { return std::regex_search(c, std::regex("\\b" + t + "\\b")); });
        }
        Val builtin(const CallExpr *c, const string &n, bool)
        {
            if (n == "__builtin_sqrtf" || (g_cxx && n == "sqrtf")) // gcc: sqrt.s, then the library's for a NaN, which the EE has none of
                return {"fsqrt(" + value(c->getArg(0)).s + ")"};
            if (n == "__builtin_fabsf" || n == "fabsf")
                return {"fabsF(" + value(c->getArg(0)).s + ")"};
            if (n == "__builtin_memcpy" || n == "memcpy") // gcc: in place, or the library's
            {
                uint32_t memcpy = 0;
                if (!addressOf("memcpy", memcpy))
                    no("no address for memcpy");
                const Val d = keep(value(c->getArg(0)), ctx.UnsignedIntTy), from = value(c->getArg(1)), size = value(c->getArg(2));
                if (g_cxx)
                    memcpy = 0xFFFFFFFFu; // one that is a call is made by cxxCall
                if (targets.count(memcpy))
                {
                    line("c.call(" + hex(memcpy) + "u, " + raMark(memcpy) + ", {I(" + d.s + "), I(" + from.s + "), I(" + size.s + ")}); // memcpy");
                    ++calls;
                }
                else
                    line("c.copy(" + d.s + ", " + from.s + ", static_cast<uint32_t>(" + size.s + "));");
                return d;
            }
            if (g_cxx && (n == "strcpy" || n == "__builtin_strcpy")) // a string of its own: gcc copies as many bytes
            {
                const Val d = keep(value(c->getArg(0)), ctx.UnsignedIntTy);
                const auto *x = dyn_cast<StringLiteral>(c->getArg(1)->IgnoreParenCasts());
                if (!x)
                    no("strcpy in place");
                line("c.copy(" + d.s + ", " + literal(x).text() + ", " + std::to_string(x->getLength() + 1u) + "u);");
                return d;
            }
            if (n == "__builtin_expect")
                return value(c->getArg(0));
            no("builtin " + n);
        }
        // A static inline function: its body in place, as gcc puts it there (its own stack slots in one block).
        Val inlineCall(const CallExpr *c, const FunctionDecl *f, bool used)
        {
            for (const Inline &i : inlines)
                if (i.fn == f)
                    no("recursive inline");
            std::vector<string> values;
            const std::map<const VarDecl *, string> savedParams = params;
            const std::map<const VarDecl *, uint32_t> savedSlots = slots;
            std::map<const Decl *, string> savedNames = names;
            struct P
            {
                const ParmVarDecl *p;
                string n;
            };
            std::vector<P> fresh;
            Holds learnt, soon;
            std::vector<Val> given; // (as call() does)
            std::vector<size_t> marks;
            for (unsigned i = 0; i < f->getNumParams(); ++i)
            {
                if (i >= c->getNumArgs())
                    no("inline call with fewer arguments");
                given.push_back(f->getParamDecl(i)->getType()->isReferenceType() ? Val{lvalue(c->getArg(i)).at.text()} : value(c->getArg(i)));
                marks.push_back(out.size());
            }
            for (size_t i = given.size(); !knob("args") && i-- > 0;)
                if (!given[i].fixed && marks[i] != out.size() && !plainLoad(c->getArg(static_cast<unsigned>(i))))
                {
                    const size_t before = out.size();
                    given[i] = freeze(given[i], f->getParamDecl(static_cast<unsigned>(i))->getType().getCanonicalType(), marks[i]);
                    for (size_t k = i + 1; k < marks.size(); ++k)
                        marks[k] += out.size() - before;
                }
            for (unsigned i = 0; i < f->getNumParams(); ++i)
            {
                const ParmVarDecl *p = f->getParamDecl(i);
                const string n = unique(p->getNameAsString().empty() ? "unnamed" : p->getNameAsString());
                decl(p->getType(), n);
                line(n + " = " + given[i].s + ";");
                fresh.push_back({p, n});
                if (!changed(f->getBody(), p))
                {
                    if (p->getType()->isReferenceType())
                    {
                        learnt.place[p] = lies(c->getArg(i));
                        if (const Known k = known(c->getArg(i), true); k.has)
                            learnt.number[p] = k;
                    }
                    else
                    {
                        if (const Known k = known(c->getArg(i), true); k.has)
                            learnt.number[p] = fits(k, p->getType());
                        else if (const Known q = fits(known(c->getArg(i)), p->getType()); q.has)
                            soon.number[p] = q;
                        learnt.place[p] = leads(c->getArg(i));
                    }
                    if (const Place &q = learnt.place[p]; q.base.empty() || q.memory || std::any_of(q.of.begin(), q.of.end(), [&](const VarDecl *v) { return changed(f->getBody(), v); }))
                    {
                        if (!q.base.empty())
                            soon.place[p] = q; // until the next store
                        learnt.place.erase(p);
                    }
                }
            }
            const Holds savedAlways = always, savedNow = now;
            for (const auto &[p, k] : learnt.number)
                always.number[p] = k;
            for (const auto &[p, k] : learnt.place)
                always.place[p] = k;
            now = {};
            now.number = soon.number, now.place = soon.place;
            for (const P &p : fresh)
                params[p.p] = p.n;
            collectAddressTaken(f->getBody());
            const uint32_t base = (frameTop + 15u) & ~15u;
            Inline in{"", "end" + std::to_string(++labels), f->getReturnType().getCanonicalType(), f, base};
            if (!in.type->isVoidType())
                in.result = temp(in.type);
            frameTop = base;
            for (const P &p : fresh)
                if (addressTaken.count(p.p))
                {
                    stackSlot(p.p, sizeOf(p.p->getType()), 0);
                    line(store(slotAddr(slots[p.p]), p.p->getType(), p.n) + ";");
                }
            inlines.push_back(in);
            forgetLocals(f->getBody());
            open();
            statement(f->getBody());
            close();
            const bool ended = inlines.back().used;
            inlines.pop_back();
            if (ended)
            {
                --indent;
                line(in.end + ":;");
                ++indent;
            }
            params = savedParams;
            always = savedAlways, now = savedNow;
            for (const auto &[v, s] : savedSlots)
                slots[v] = s;
            names = savedNames;
            (void)used;
            return {in.result, true};
        }
        void forgetLocals(const Stmt *s) // a second expansion's locals are new ones
        {
            if (!s)
                return;
            if (const auto *d = dyn_cast<DeclStmt>(s))
                for (const Decl *x : d->decls())
                    if (const auto *v = dyn_cast<VarDecl>(x))
                        slots.erase(v), names.erase(v);
            if (const auto *l = dyn_cast<LabelStmt>(s))
                labelNames.erase(l->getDecl()), seenLabels.erase(l->getDecl());
            for (const Stmt *x : s->children())
                forgetLocals(x);
        }

        // ---- statements ----
        void effect(const Expr *e) // for its side effects alone
        {
            e = g_cxx ? bare(e) : e->IgnoreParens();
            if (const auto *x = dyn_cast<CXXDeleteExpr>(e))
                return makeDelete(x);
            if (const auto *b = dyn_cast<BinaryOperator>(e))
            {
                if (b->isAssignmentOp())
                {
                    assign(b, false);
                    return;
                }
                if (b->getOpcode() == BO_Comma)
                {
                    effect(b->getLHS());
                    effect(b->getRHS());
                    return;
                }
                if (b->isLogicalOp())
                {
                    const string x = condition(b->getLHS());
                    const string pre = apart([&] { effect(b->getRHS()); });
                    if (!pre.empty())
                    {
                        line("if (" + branch(b->getOpcode() == BO_LAnd ? x : "!" + br(x)) + ")");
                        line("{");
                        out += pre;
                        line("}");
                    }
                    return;
                }
            }
            if (const auto *u = dyn_cast<UnaryOperator>(e); u && u->isIncrementDecrementOp())
            {
                step(u, false);
                return;
            }
            if (const auto *x = dyn_cast<ExprWithCleanups>(e))
                return effect(x->getSubExpr());
            if (const auto *c = dyn_cast<CastExpr>(e); c && (c->getCastKind() == CK_ToVoid || c->getCastKind() == CK_IntegralCast || c->getCastKind() == CK_BitCast || c->getCastKind() == CK_NoOp))
            {
                effect(c->getSubExpr());
                return;
            }
            if (const auto *c = dyn_cast<CallExpr>(e))
            {
                call(c, false);
                return;
            }
            if (const auto *s = dyn_cast<StmtExpr>(e))
            {
                statementValue(s, false);
                return;
            }
            if (const auto *c = dyn_cast<ConditionalOperator>(e))
            {
                const string x = condition(c->getCond());
                const string a = apart([&] { effect(c->getTrueExpr()); }), b = apart([&] { effect(c->getFalseExpr()); });
                line("if (" + branch(x) + ")");
                line("{");
                out += a;
                line("}");
                if (!b.empty())
                {
                    line("else");
                    line("{");
                    out += b;
                    line("}");
                }
                return;
            }
            if (!e->HasSideEffects(ctx))
                return;
            value(e);
        }
        string labelName(const LabelDecl *l)
        {
            auto it = labelNames.find(l);
            if (it == labelNames.end())
                it = labelNames.emplace(l, "L" + std::to_string(++labels) + "_" + l->getNameAsString()).first;
            return it->second;
        }
        // A back-edge of the original's loop k. `once`: the variable that says whether the test passed before ("" : always one).
        // The loop's form: 0: every pass but the first (gcc's usual: the test doubled, or kept, at the end); 1: every pass; 2: none;
        // 3: at the end of every pass (tested at the top, jumped back to); 4: at the end of every pass but the first (the body's first test doubled too);
        // 5, 6: every pass (but the first) before its last part, `inc` (which stands at the loop's top there, jumped over at first);
        // 7, 8: every pass (but the first) once the first `if` of the body with a jump out in it is past (that test stands at the loop's end); 17, 18
        // (hexadecimal) the second one, and so on to the sixth. The same in all as 1, 0, 3 or 4, but at another place in the pass: an interrupt may
        // come 32 cycles earlier or later.
        struct Mid
        {
            std::vector<const Stmt *> at;
            int loop;
            string once;
        };
        std::vector<Mid> midOf; // the loops around, and the statements in each after which 7, 8, 17... count
        int formOf(int k, const string &once) const
        {
            const auto it = fixes.loops.find(k);
            const int form = it != fixes.loops.end() ? it->second : once.empty() ? 1 : 0;
            return once.empty() && form == 0 ? 1 : form;
        }
        void backEdge(int k, const string &once, char kind)
        {
            const int form = formOf(k, once);
            (void)kind;
            if (g_learn)
            {
                line("c.learn(" + std::to_string(k) + ", " + (once.empty() ? "1u" : once) + ");" + (once.empty() ? "" : " " + once + " = 1u;"));
                return;
            }
            if (form == 0)
                line("if (" + once + " != 0u) c.loop();");
            else if (form == 1)
                line("c.loop();");
            if (form == 0)
                line(once + " = 1u;");
        }
        // A jump out of its place (return, break, continue, goto): now and then the original's goes backward, to code gcc shares.
        void jump()
        {
            const int k = jumps++;
            if (g_learn)
                line("c.jump(" + std::to_string(k) + ");");
            else if (fixes.jumps.count(k))
                line("c.loop();");
        }
        // Its `if`s with a jump in them: see formOf, 7 and 8
        static std::vector<const Stmt *> tests(const Stmt *body)
        {
            std::vector<const Stmt *> out;
            if (const auto *c = dyn_cast_or_null<CompoundStmt>(body))
                for (const Stmt *x : c->body())
                    if (isa<IfStmt>(x) && out.size() < 6u && leaves(x, false))
                        out.push_back(x);
            return out;
        }
        static bool leaves(const Stmt *s, bool inner) // a jump is in it (`inner`: in a loop or switch of its own)
        {
            if (!s)
                return false;
            if (isa<ReturnStmt>(s) || isa<GotoStmt>(s) || (!inner && (isa<BreakStmt>(s) || isa<ContinueStmt>(s))))
                return true;
            inner = inner || isa<ForStmt>(s) || isa<WhileStmt>(s) || isa<DoStmt>(s) || isa<SwitchStmt>(s);
            return std::any_of(s->child_begin(), s->child_end(), [&](const Stmt *x) { return leaves(x, inner); });
        }
        // The jump's code merged with what stands before it (a call and a `break` that several places share): the back-edge is where the block starts.
        void block(const Stmt *then)
        {
            if (const auto *c = dyn_cast<CompoundStmt>(then); c && !c->body_empty())
                then = c->body_back();
            if (!isa<ReturnStmt>(then) && !isa<GotoStmt>(then) && !isa<BreakStmt>(then) && !isa<ContinueStmt>(then))
                return;
            const int k = blocks++;
            if (g_learn)
                line("c.block(" + std::to_string(k) + ");");
            else if (fixes.blocks.count(k))
                line("c.loop();");
        }
        // `test`: which of tests()
        void placed(int k, int every, int butFirst, const string &once, const char *what, int test = 0)
        {
            const int form = formOf(k, once);
            const string flag = what + std::to_string(k) + (test ? "_" + std::to_string(test) : "");
            if (g_learn)
                line("c." + string(every == 5 ? "learnInc(" + std::to_string(k) : "learnMid(" + std::to_string(k * 6 + test)) + ", " + flag + "); " + flag + " = 1u;");
            else if (form == every + 16 * test)
                line("c.loop();");
            else if (form == butFirst + 16 * test)
                line("if (" + flag + " != 0u) c.loop();"), line(flag + " = 1u;");
        }
        void loopBody(const Stmt *body, const Expr *inc, int k, const string &once)
        {
            stack.push_back({inc ? "cont" + std::to_string(++labels) : "", false, false});
            open();
            midOf.push_back({tests(body), k, once});
            statement(body);
            midOf.pop_back();
            close();
            const Loop l = stack.back();
            stack.pop_back();
            if (inc)
            {
                if (l.used)
                    line(l.continueLabel + ":;");
                placed(k, 5, 6, once, "inced");
                effect(inc);
            }
        }
        void statement(const Stmt *s)
        {
            if (!s)
                return;
            if (isa<CompoundStmt>(s) || isa<LabelStmt>(s) || isa<SwitchCase>(s) || isa<AttributedStmt>(s))
                return statementIn(s);
            std::vector<std::pair<const VarDecl *, std::pair<Known, Place>>> set;
            const auto assigns = [&](const VarDecl *v, const Expr *e) {
                const QualType t = v->getType().getCanonicalType();
                if (e && v->hasLocalStorage() && (t->isIntegralOrEnumerationType() || t->isPointerType()))
                    set.push_back({v, {t->isPointerType() ? Known{} : fits(known(e), t), sizeOf(t) == 4u ? leads(e) : Place{}}});
            };
            if (const auto *d = dyn_cast<DeclStmt>(s))
                for (const Decl *x : d->decls())
                    if (const auto *v = dyn_cast<VarDecl>(x); v && !v->getType()->isReferenceType())
                        assigns(v, v->getInit());
            if (const auto *e = dyn_cast<Expr>(s))
                if (const auto *b = dyn_cast<BinaryOperator>(e->IgnoreParens()); b && b->getOpcode() == BO_Assign)
                    if (const auto *d = dyn_cast<DeclRefExpr>(b->getLHS()->IgnoreParens()))
                        if (const auto *v = dyn_cast<VarDecl>(d->getDecl()))
                            assigns(v, b->getRHS());
            // a number written into memory: known until something else is written or called (writes beside it, from the same pointer, leave it)
            std::vector<Holds::Cell> cells;
            if (const auto *b = g_cxx && isa<Expr>(s) ? dyn_cast<BinaryOperator>(bare(llvm::cast<Expr>(s))) : nullptr; b && b->getOpcode() == BO_Assign && !isa<DeclRefExpr>(bare(b->getLHS())) && b->getLHS()->getType()->isIntegralOrEnumerationType())
            {
                const uint32_t n = sizeOf(b->getLHS()->getType());
                if (const Place p = lies(b->getLHS()); !p.base.empty() && !stores(b->getRHS()))
                {
                    for (const Holds::Cell &q : now.cells)
                        if (q.at.base == p.base && (q.at.at + static_cast<int64_t>(q.bytes) <= p.at || p.at + static_cast<int64_t>(n) <= q.at.at))
                            cells.push_back(q);
                    if (const Known k = fits(known(b->getRHS()), b->getLHS()->getType()); k.one())
                        cells.push_back({p, n, k});
                }
            }
            const Holds held = now;
            statementIn(s);
            now = held;
            forget(s);
            now.cells.insert(now.cells.end(), cells.begin(), cells.end());
            for (const auto &[v, k] : set)
                assigned(v, k.first, k.second);
        }
        void statementIn(const Stmt *s)
        {
            if (const auto *a = dyn_cast<AttributedStmt>(s))
                return statement(a->getSubStmt());
            if (const auto *c = dyn_cast<CompoundStmt>(s))
            {
                const uint32_t top = frameTop;
                if (g_cxx)
                    scopes.push_back({{}, stack.size(), inlines.size()});
                for (const Stmt *x : c->body())
                {
                    if (g_cxx && x != c->body_back() && overwritten(x, *std::next(std::find(c->body_begin(), c->body_end(), x))))
                        continue;
                    statement(x);
                    if (!midOf.empty())
                        if (const auto &at = midOf.back().at; std::find(at.begin(), at.end(), x) != at.end())
                            placed(midOf.back().loop, 7, 8, midOf.back().once, "mided", static_cast<int>(std::find(at.begin(), at.end(), x) - at.begin()));
                }
                (void)top;
                if (g_cxx)
                {
                    if (!c->body_empty() && falls(c->body_back()))
                        leave(scopes.size() - 1u);
                    scopes.pop_back();
                }
                return;
            }
            if (const auto *d = dyn_cast<DeclStmt>(s))
            {
                for (const Decl *x : d->decls())
                    if (const auto *v = dyn_cast<VarDecl>(x))
                        declare(v);
                return;
            }
            if (const auto *e = dyn_cast<Expr>(s))
                return effect(e);
            if (isa<NullStmt>(s))
                return;
            if (const auto *i = dyn_cast<IfStmt>(s))
            {
                if (const VarDecl *v = i->getConditionVariable())
                    declare(v);
                const string c = condition(i->getCond());
                if (c == "true" || c == "false")
                {
                    if (const Stmt *x = c == "true" ? i->getThen() : i->getElse())
                    {
                        open();
                        statement(x);
                        close();
                    }
                    return;
                }
                const Holds here = now;
                std::vector<Place> yes, no_;
                says(i->getCond(), true, yes);
                says(i->getCond(), false, no_);
                line("if (" + (copiesItself(i) ? unmarked(c) : branch(c)) + ")");
                open();
                now.some.insert(now.some.end(), yes.begin(), yes.end());
                block(i->getThen());
                statement(i->getThen());
                close();
                now = here;
                if (i->getElse())
                {
                    now.some.insert(now.some.end(), no_.begin(), no_.end());
                    line("else");
                    open();
                    statement(i->getElse());
                    close();
                }
                return;
            }
            if (const auto *w = dyn_cast<WhileStmt>(s); w && w->getConditionVariable())
                no("a while that declares its condition");
            if (const auto *w = dyn_cast<WhileStmt>(s))
                return loop(nullptr, w->getCond(), nullptr, w->getBody());
            if (const auto *f = dyn_cast<ForStmt>(s))
                return loop(f->getInit(), f->getCond(), f->getInc(), f->getBody());
            if (const auto *d = dyn_cast<DoStmt>(s))
            {
                Expr::EvalResult r;
                const bool never = evaluates(d->getCond(), r, ctx) && r.Val.isInt() && r.Val.getInt() == 0;
                const int k = never ? -1 : loops++;
                stack.push_back({"cont" + std::to_string(++labels), false, false});
                line("for (;;)");
                open();
                open();
                begin(d);
                {
                    std::vector<Place> at; // what held before and is tested again at the end
                    says(d->getCond(), true, at);
                    for (const Place &p : before.some)
                        if (std::any_of(at.begin(), at.end(), [&](const Place &q) { return same(p, q); }) && !isSome(p))
                            now.some.push_back(p);
                }
                counting(d, d->getCond(), false);
                const Holds inside = now;
                statement(d->getBody());
                now = inside;
                close();
                const Loop l = stack.back();
                stack.pop_back();
                if (l.used)
                    line(l.continueLabel + ":;");
                if (never)
                    line("break;");
                else
                {
                    const string c = condition(d->getCond());
                    line("if (!" + br(branch(c)) + ") break;");
                    backEdge(k, "", 'd');
                }
                close();
                return;
            }
            if (const auto *w = dyn_cast<SwitchStmt>(s))
            {
                const QualType t = w->getCond()->getType().getCanonicalType();
                if (const VarDecl *x = w->getConditionVariable())
                    declare(x);
                Val v = value(w->getCond());
                stack.push_back({"", false, true});
                if (knob("dispatch" + std::to_string(++switchesMade))) // the recompiler left its table to the dispatcher
                {
                    int64_t low = INT64_MAX, high = INT64_MIN;
                    for (const SwitchCase *x = w->getSwitchCaseList(); x; x = x->getNextSwitchCase())
                        if (Expr::EvalResult a; isa<CaseStmt>(x) && evaluates(llvm::cast<CaseStmt>(x)->getLHS(), a, ctx) && a.Val.isInt())
                            low = std::min(low, ival(a.Val.getInt())), high = std::max(high, ival(a.Val.getInt()));
                    v = keep(v, t);
                    line("if (static_cast<uint32_t>(" + v.s + ") - " + std::to_string(low) + "u <= " + std::to_string(high - low) + "u)");
                    line("    km_dispatch(c);");
                }
                const int k = branches++;
                string what = g_learn ? "c.sw(" + std::to_string(k) + ", " + v.s + ")" : v.s;
                if (g_cxx)
                    what = between(w, what);
                line("switch (" + what + ")");
                (void)t;
                open();
                forget(w);
                switches.push_back(now);
                statement(w->getBody());
                switches.pop_back();
                close();
                stack.pop_back();
                return;
            }
            if (const auto *c = dyn_cast<CaseStmt>(s))
            {
                now = switches.back();
                const Stmt *sub = s;
                while (const auto *x = dyn_cast<CaseStmt>(sub))
                {
                    caseLabel(x);
                    seen();
                    sub = x->getSubStmt();
                    if (const auto *d = dyn_cast<DefaultStmt>(sub))
                    {
                        line("default:;");
                        seen();
                        sub = d->getSubStmt();
                    }
                }
                (void)c;
                return statement(sub);
            }
            if (const auto *d = dyn_cast<DefaultStmt>(s))
            {
                now = switches.back();
                line("default:;");
                seen();
                return statement(d->getSubStmt());
            }
            if (isa<BreakStmt>(s))
            {
                if (g_cxx)
                    leaveLoop(true);
                jump();
                line("break;");
                return;
            }
            if (isa<ContinueStmt>(s))
            {
                if (g_cxx)
                    leaveLoop(false);
                jump();
                for (size_t i = stack.size(); i-- > 0;)
                    if (!stack[i].isSwitch)
                    {
                        if (stack[i].continueLabel.empty())
                            line("continue;");
                        else
                        {
                            stack[i].used = true;
                            line("goto " + stack[i].continueLabel + ";");
                        }
                        return;
                    }
                no("continue outside a loop");
            }
            if (const auto *r = dyn_cast<ReturnStmt>(s); r && g_cxx)
                return returned(r);
            if (const auto *r = dyn_cast<ReturnStmt>(s))
            {
                if (!inlines.empty())
                {
                    if (r->getRetValue() && !inlines.back().type->isVoidType())
                    {
                        const Val v = value(r->getRetValue());
                        line(inlines.back().result + " = " + v.s + ";");
                    }
                    else if (r->getRetValue())
                        effect(r->getRetValue());
                    inlines.back().used = true;
                    jump();
                    line("goto " + inlines.back().end + ";");
                    return;
                }
                const QualType t = fn->getReturnType().getCanonicalType();
                if (r->getRetValue() && !t->isVoidType())
                {
                    if (!returnsValue)
                        decl(t, "result");
                    returnsValue = true;
                    const Val v = value(r->getRetValue());
                    line("result = " + v.s + ";");
                }
                else if (r->getRetValue())
                    effect(r->getRetValue());
                jump();
                line("goto done;");
                return;
            }
            if (const auto *g = dyn_cast<GotoStmt>(s))
            {
                if (g_cxx && std::any_of(scopes.begin(), scopes.end(), [](const Scope &x) { return !x.made.empty(); }))
                    no("a goto past a destructor");
                if (seenLabels.count(g->getLabel()))
                    backEdge(loops++, "", 'g');
                else
                    jump();
                line("goto " + labelName(g->getLabel()) + ";");
                return;
            }
            if (const auto *l = dyn_cast<LabelStmt>(s))
            {
                seenLabels.insert(l->getDecl());
                now = {};
                line(labelName(l->getDecl()) + ":;");
                return statement(l->getSubStmt());
            }
            if (const auto *a = dyn_cast<GCCAsmStmt>(s))
                return assembly(a);
            no(string("statement ") + s->getStmtClassName());
        }
        void seen() // the fuzzer's: this label was reached
        {
            if (g_learn)
                line("c.seen(" + std::to_string(cases) + ");");
            ++cases;
        }
        void caseLabel(const CaseStmt *c)
        {
            Expr::EvalResult r;
            if (!evaluates(c->getLHS(), r, ctx) || !r.Val.isInt())
                no("case label");
            const int64_t a = ival(r.Val.getInt());
            int64_t b = a;
            if (c->getRHS())
            {
                if (!evaluates(c->getRHS(), r, ctx) || !r.Val.isInt())
                    no("case label");
                b = ival(r.Val.getInt());
            }
            if (b - a > 256)
                no("a long case range");
            for (int64_t i = a; i <= b; ++i)
                line("case " + number(llvm::APSInt(llvm::APInt(sizeOf(c->getLHS()->getType()) * 8u, static_cast<uint64_t>(i), true), !isSigned(c->getLHS()->getType())), c->getLHS()->getType()) + ":;");
        }
        void forgetMore(const Stmt *s)
        {
            if (s)
                forget(s);
        }
        void begin(const Stmt *loop) // of a loop: nothing it changes is known in it
        {
            before = now;
            forgetMore(loop);
        }
        const VarDecl *counterOf(const Expr *cond) const
        {
            const auto *b = dyn_cast<BinaryOperator>(cond->IgnoreParens());
            const auto *d = b ? dyn_cast<DeclRefExpr>(b->getLHS()->IgnoreParenCasts()) : nullptr;
            return d ? dyn_cast<VarDecl>(d->getDecl()) : nullptr;
        }
        void loop(const Stmt *init, const Expr *cond, const Expr *inc, const Stmt *body)
        {
            if (init)
                statement(init);
            Expr::EvalResult r;
            const bool forever = !cond || (evaluates(cond, r, ctx) && r.Val.isInt() && r.Val.getInt() != 0);
            const int k = loops++;
            string once, ended;
            if (!forever && (g_learn || formOf(k, "x") == 4))
            {
                ended = "ended" + std::to_string(k);
                decls.push_back("[[maybe_unused]] uint32_t " + ended + "{}");
                line(ended + " = 0u;");
            }
            if (!forever)
            {
                once = "once" + std::to_string(k);
                decls.push_back("[[maybe_unused]] uint32_t " + once + "{}");
                line(once + " = 0u;");
            }
            const auto flag = [&](const string &name, int butFirst) {
                if (!g_learn && formOf(k, once) != butFirst)
                    return;
                decls.push_back("[[maybe_unused]] uint32_t " + name + "{}");
                line(name + " = 0u;");
            };
            if (inc)
                flag("inced" + std::to_string(k), 6);
            for (int i = 0; i < static_cast<int>(tests(body).size()); ++i)
                flag("mided" + std::to_string(k) + (i ? "_" + std::to_string(i) : ""), 8 + 16 * i);
            line("for (;;)");
            open();
            {
                const Holds first = now; // after its init
                begin(cond), forgetMore(inc), forgetMore(body);
                before = first;
            }
            const auto count = [&](bool in) {
                std::vector<Stmt *> all{const_cast<Expr *>(cond), const_cast<Expr *>(inc), const_cast<Stmt *>(body)};
                all.erase(std::remove(all.begin(), all.end(), nullptr), all.end());
                counting(CompoundStmt::Create(ctx, all, FPOptionsOverride(), SourceLocation(), SourceLocation()), cond, in);
            };
            if (!forever)
                count(false);
            if (!forever)
            {
                const string c = condition(cond);
                line("if (!" + br(branch(c)) + ") break;");
                backEdge(k, once, 'l');
                if (inc && changed(inc, counterOf(cond)))
                    count(true);
                if (std::vector<Place> at; !cond->HasSideEffects(ctx))
                {
                    says(cond, true, at);
                    now.some.insert(now.some.end(), at.begin(), at.end());
                }
            }
            // a loop without a test jumps back at its end: `continue` goes there
            if (forever && !inc)
            {
                stack.push_back({"cont" + std::to_string(++labels), false, false});
                open();
                midOf.push_back({tests(body), k, once});
                statement(body);
                midOf.pop_back();
                close();
                const Loop l = stack.back();
                stack.pop_back();
                if (l.used)
                    line(l.continueLabel + ":;");
            }
            else
                loopBody(body, inc, k, once);
            if (forever)
                backEdge(k, "", 'e');
            else if (g_learn)
                line("c.learnEnd(" + std::to_string(k) + ", " + ended + "); " + ended + " = 1u;");
            else if (formOf(k, once) == 3)
                line("c.loop();");
            else if (formOf(k, once) == 4)
                line("if (" + ended + " != 0u) c.loop();"), line(ended + " = 1u;");
            close();
        }
        void declare(const VarDecl *v)
        {
            if (v->isStaticLocal())
            {
                if (g_cxx)
                    return staticOnce(v);
                no("static local");
            }
            if (v->hasExternalStorage())
                return;
            const QualType t = v->getType().getCanonicalType();
            const Expr *init = v->getInit();
            if (init)
                if (const auto *c = dyn_cast<ExprWithCleanups>(init))
                    init = c->getSubExpr();
            if (aggregate(t) && g_cxx)
            {
                QualType e = t;
                while (const auto *a = ctx.getAsArrayType(e))
                    e = a->getElementType();
                if (t->isArrayType())
                    destroys(e->getAsCXXRecordDecl());
                stackSlot(v, sizeOf(t), alignOf(t));
                if (v->getInit())
                    construct(slotAddr(slots[v]), t, v->getInit());
                if (!t->isArrayType())
                    lives(e->getAsCXXRecordDecl(), slotAddr(slots[v]));
                return;
            }
            if (aggregate(t))
            {
                stackSlot(v, sizeOf(t), alignOf(t));
                if (const auto *c = init ? dyn_cast<CXXConstructExpr>(init) : nullptr; c && c->getNumArgs() == 0u && c->getConstructor()->isTrivial())
                    init = nullptr;
                if (init)
                    initialize(slotAddr(slots[v]), t, init);
                return;
            }
            if (isDouble(t))
                no("double");
            if (v->getType()->isReferenceType() && g_cxx)
            {
                const Addr a = addressOfValue(v->getInit());
                const string n = nameOf(v);
                decl(t, n);
                line(n + " = " + a.text() + ";");
                return;
            }
            if (v->getType()->isReferenceType())
            {
                const Lv l = lvalue(init);
                if (l.kind != Lv::Mem)
                    no("a reference to a local kept in a register");
                const string n = nameOf(v);
                decl(t, n);
                line(n + " = " + l.at.text() + ";");
                return;
            }
            if (addressTaken.count(v) || v->getType().isVolatileQualified())
            {
                addressTaken.insert(v);
                if (init)
                {
                    const Val x = value(init);
                    stackSlot(v, sizeOf(t), alignOf(t));
                    line(store(slotAddr(slots[v]), t, x.s) + ";");
                }
                return;
            }
            const string n = nameOf(v);
            decl(t, n);
            if (init)
                line(n + " = " + value(init).s + ";");
        }
        void initialize(const Addr &a, QualType t, const Expr *init)
        {
            init = init->IgnoreParens();
            t = t.getCanonicalType();
            if (g_cxx && !isa<InitListExpr>(init) && aggregate(t))
                return construct(a, t, init);
            if (const auto *l = dyn_cast<InitListExpr>(init))
            {
                {
                    if (std::vector<uint8_t> bytes(sizeOf(t)); g_cxx && bytes.size() > 8u && bytesOf(l, t, bytes, 0) && std::all_of(bytes.begin(), bytes.end(), [](uint8_t b) { return b == 0u; }))
                        return clears(a, static_cast<uint32_t>(bytes.size()));
                    if (t->isArrayType())
                    {
                        const auto *at = ctx.getAsConstantArrayType(t);
                        const uint32_t size = sizeOf(at->getElementType());
                        for (uint64_t i = 0; i < at->getSize().getZExtValue(); ++i)
                        {
                            const Expr *x = i < l->getNumInits() ? l->getInit(static_cast<unsigned>(i)) : nullptr;
                            const Addr to{a.base, a.offset + static_cast<int64_t>(i * size)};
                            if (x && !isa<ImplicitValueInitExpr>(x))
                                initialize(to, at->getElementType(), x);
                            else
                                line("c.zero(" + to.text() + ", " + hex(size) + "u);");
                        }
                        return;
                    }
                    const RecordDecl *rd = t->castAs<RecordType>()->getDecl();
                    const ASTRecordLayout &layout = ctx.getASTRecordLayout(rd);
                    unsigned i = 0;
                    if (rd->isUnion())
                    {
                        const FieldDecl *f = l->getInitializedFieldInUnion();
                        if (!f || l->getNumInits() != 1u)
                            no("union initializer");
                        initialize(a, f->getType(), l->getInit(0));
                        return;
                    }
                    for (const FieldDecl *f : rd->fields())
                    {
                        if (f->isBitField())
                            no("bit-field initializer");
                        const Addr to{a.base, a.offset + static_cast<int64_t>(layout.getFieldOffset(f->getFieldIndex()) / 8u)};
                        const Expr *x = i < l->getNumInits() ? l->getInit(i) : nullptr;
                        ++i;
                        if (x && !isa<ImplicitValueInitExpr>(x))
                            initialize(to, f->getType(), x);
                        else
                            line("c.zero(" + to.text() + ", " + hex(sizeOf(f->getType())) + "u);");
                    }
                    return;
                }
            }
            if (t->isRecordType())
            {
                line("c.copy(" + a.text() + ", " + recordAt(init).text() + ", " + hex(sizeOf(t)) + "u);");
                return;
            }
            if (t->isArrayType())
                no("array initializer");
            const Val v = value(init);
            line(store(a, t, v.s) + ";");
        }

        // ---- the decomp's few assembly macros (vu0.h, fpu.h, mmi.h): each instruction as the recompiler writes it ----
        struct Operand
        {
            Lv l;
            string value;
            QualType type;
            bool memory = false, out = false, isFloat = false;
        };
        string vf(int n, bool write = false)
        {
            vfs.insert(n);
            if (write)
                vfWritten.insert(n);
            return "vf" + std::to_string(n);
        }
        void assembly(const GCCAsmStmt *a)
        {
            std::vector<Operand> ops;
            for (unsigned i = 0; i < a->getNumOutputs(); ++i)
            {
                Operand o;
                o.out = true;
                const Expr *e = a->getOutputExpr(i);
                o.type = e->getType().getCanonicalType();
                o.memory = a->getOutputConstraint(i).contains('m');
                o.l = asmLvalue(e);
                o.l.at = keep(o.l.at);
                if (!o.memory)
                {
                    o.value = temp(o.type);
                    if (a->getOutputConstraint(i).contains('+'))
                        line(o.value + " = " + get(o.l) + ";");
                }
                ops.push_back(o);
            }
            for (unsigned i = 0; i < a->getNumInputs(); ++i)
            {
                Operand o;
                const Expr *e = a->getInputExpr(i);
                o.type = e->getType().getCanonicalType();
                const StringRef c = a->getInputConstraint(i);
                if (c.contains('m'))
                {
                    o.memory = true;
                    o.l = asmLvalue(e);
                    o.l.at = keep(o.l.at);
                }
                else if (!c.empty() && isdigit(static_cast<unsigned char>(c[0]))) // it comes in the register of that output
                {
                    o.value = ops.at(static_cast<size_t>(c[0] - '0')).value;
                    line(o.value + " = " + value(e).s + ";");
                }
                else
                {
                    const Val v = value(e);
                    o.value = v.fixed || wordy(v.s) ? v.s : keep(v, o.type).s;
                }
                ops.push_back(o);
            }
            std::istringstream text(a->getAsmString()->getString().str());
            std::map<int, string> regs; // $8 ... as 128-bit locals
            for (string l; std::getline(text, l, '\n');)
            {
                std::istringstream parts(l);
                for (string one; std::getline(parts, one, ';');)
                    instruction(one, ops, regs);
            }
            for (const Operand &o : ops)
                if (o.out && !o.memory)
                    line(put(o.l, o.value) + ";");
        }
        Lv asmLvalue(const Expr *e)
        {
            e = e->IgnoreParens();
            if (const auto *c = dyn_cast<CastExpr>(e); c && c->getCastKind() == CK_LValueToRValue)
                e = c->getSubExpr();
            return lvalue(e);
        }
        static string trim(string s)
        {
            while (!s.empty() && isspace(static_cast<unsigned char>(s.front())))
                s.erase(0, 1);
            while (!s.empty() && isspace(static_cast<unsigned char>(s.back())))
                s.pop_back();
            return s;
        }
        string reg(const string &r, std::map<int, string> &regs, bool write)
        {
            const int n = std::atoi(r.c_str() + 1);
            if (n == 0)
                return "_mm_setzero_si128()";
            auto it = regs.find(n);
            if (it == regs.end())
            {
                if (!write)
                    no("asm: register " + r + " read before it is set");
                const string t = "g" + std::to_string(++temps);
                decls.push_back("__m128i " + t + "{}");
                it = regs.emplace(n, t).first;
            }
            return it->second;
        }
        void instruction(string s, std::vector<Operand> &ops, std::map<int, string> &regs)
        {
            s = trim(s);
            if (s.empty() || s[0] == '.')
            {
                static const std::regex root(R"(\.word \(0x4A0003BD \| \((\d) << 23\) \| \((\d+) << 16\)\))");
                std::smatch m;
                if (std::regex_match(s, m, root))
                {
                    usesQ = true;
                    line("q = vsqrt(ctx, lane(" + vf(std::stoi(m[2])) + ", " + m[1].str() + "));");
                }
                else if (s.rfind(".word", 0) == 0)
                    no("asm: " + s);
                return;
            }
            const size_t gap = s.find_first_of(" \t");
            const string op = s.substr(0, gap);
            std::vector<string> a;
            if (gap != string::npos)
            {
                std::istringstream rest(s.substr(gap));
                for (string x; std::getline(rest, x, ',');)
                    a.push_back(trim(x));
            }
            auto operand = [&](const string &x) -> Operand & {
                if (x.size() < 2 || x[0] != '%' || !isdigit(static_cast<unsigned char>(x[1])))
                    no("asm operand " + x);
                return ops.at(static_cast<size_t>(x[1] - '0'));
            };
            // a memory operand: off(%n), %k(%n), %n with an "m" constraint
            auto memory = [&](const string &x) -> string {
                const size_t p = x.find('(');
                if (p == string::npos)
                {
                    Operand &o = operand(x);
                    if (!o.memory)
                        no("asm: " + s);
                    return o.l.at.text();
                }
                const string off = trim(x.substr(0, p)), base = x.substr(p + 1, x.find(')') - p - 1);
                const string b = operand(base).value;
                const int64_t n = off.empty() ? 0 : off[0] == '%' ? std::strtoll(strip(operand(off).value).c_str(), nullptr, 0) : std::strtoll(off.c_str(), nullptr, 0);
                return Addr{br(b), n}.text();
            };
            if (const size_t at = s.find(':'); at != string::npos && isdigit(static_cast<unsigned char>(s[0])))
                return;
            if (g_cxx && op.size() > 2u && (op.substr(op.size() - 2u) == ".s" || op.substr(op.size() - 2u) == ".w" || ((op == "mfc1" || op == "mtc1") && !(a.at(0)[0] == '$' && a.at(1)[0] == '%')) || op.rfind("bc1", 0) == 0 || op == "addiu"))
                return floats(op, a, operand, s);
            auto isReg = [](const string &x) { return x.size() > 1 && x[0] == '$' && isdigit(static_cast<unsigned char>(x[1])); };
            struct Vf
            {
                int n;
                char field;
            };
            auto vfOf = [&](string x) -> Vf {
                if (x.rfind("$vf", 0) != 0)
                    no("asm: " + s);
                char f = 0;
                if (isalpha(static_cast<unsigned char>(x.back())))
                    f = x.back(), x.pop_back();
                return {std::atoi(x.c_str() + 3), f};
            };
            const size_t dot = op.find('.');
            const string name = op.substr(0, dot), field = dot == string::npos ? "" : op.substr(dot + 1);
            if (op == "nop" || op == "vnop" || op == "vwaitq" || op == "sync" || op == "sync.l" || op == "sync.p")
                return;
            if (op == "lqc2")
                return line(vf(vfOf(a.at(0)).n, true) + " = c.quad(" + memory(a.at(1)) + ");");
            if (op == "sqc2")
                return line("c.putQuad(" + memory(a.at(1)) + ", " + vf(vfOf(a.at(0)).n) + ");");
            if (op == "lq")
                return line(reg(a.at(0), regs, true) + " = _mm_castps_si128(c.quad(" + memory(a.at(1)) + "));");
            if (op == "sq")
                return line("c.putQuad(" + memory(a.at(1)) + ", _mm_castsi128_ps(" + reg(a.at(0), regs, false) + "));");
            if (op == "qmfc2.ni" || op == "qmfc2")
            {
                if (isReg(a.at(0)))
                    return line(reg(a[0], regs, true) + " = _mm_castps_si128(" + vf(vfOf(a.at(1)).n) + ");");
                Operand &o = operand(a.at(0));
                if (isFloat(o.type))
                    return line(o.value + " = lane(" + vf(vfOf(a.at(1)).n) + ", 0);");
                return line(o.value + " = static_cast<" + type(o.type) + ">(laneBits(" + vf(vfOf(a.at(1)).n) + "));");
            }
            if (op == "qmtc2.ni" || op == "qmtc2")
                return line(vf(vfOf(a.at(1)).n, true) + " = hold(_mm_castsi128_ps(" + reg(a.at(0), regs, false) + "));");
            if (op == "mfc1")
            {
                if (isReg(a.at(0)))
                    return line(reg(a[0], regs, true) + " = _mm_cvtsi32_si128(static_cast<int>(bitsOf(" + operand(a.at(1)).value + ")));");
                return line(operand(a.at(0)).value + " = static_cast<" + type(operand(a[0]).type) + ">(bitsOf(" + operand(a.at(1)).value + "));");
            }
            if (op == "mtc1" && isReg(a.at(0)))
                return line(operand(a.at(1)).value + " = bitsF(static_cast<uint32_t>(_mm_cvtsi128_si32(" + reg(a[0], regs, false) + ")));");
            if (op == "mtc1")
                return line(operand(a.at(1)).value + " = bitsF(static_cast<uint32_t>(" + operand(a.at(0)).value + "));");
            if (op == "sqrt.s")
                return line(operand(a.at(0)).value + " = fsqrt(" + operand(a.at(1)).value + ");");
            if (op == "abs.s")
                return line(operand(a.at(0)).value + " = fabsF(" + operand(a.at(1)).value + ");");
            if (op == "div.s")
                return line(operand(a.at(0)).value + " = fdiv(" + operand(a.at(1)).value + ", " + operand(a.at(2)).value + ");");
            if (op == "cvt.w.s")
                return line(operand(a.at(0)).value + " = bitsF(static_cast<uint32_t>(toInt(" + operand(a.at(1)).value + ")));");
            if (op == "cvt.s.w")
                return line(operand(a.at(0)).value + " = toFloat(static_cast<int32_t>(bitsOf(" + operand(a.at(1)).value + ")));");
            if (op == "pextlw" || op == "pextuw" || op == "pcpyld" || op == "pcpyud")
            {
                const string x = reg(a.at(1), regs, false), y = reg(a.at(2), regs, false);
                const char *f = op == "pextlw" ? "_mm_unpacklo_epi32(" : op == "pextuw" ? "_mm_unpackhi_epi32(" : op == "pcpyld" ? "_mm_unpacklo_epi64(" : "_mm_unpackhi_epi64(";
                return line(reg(a.at(0), regs, true) + " = " + f + (op == "pcpyud" ? x + ", " + y : y + ", " + x) + ");");
            }
            if (op == "vclipw.xyz")
                return line("vclip(ctx, " + vf(vfOf(a.at(0)).n) + ", " + vf(vfOf(a.at(1)).n) + ");");
            if ((op == "cfc2.ni" || op == "cfc2") && a.at(1) == "$vi18")
                return line(operand(a.at(0)).value + " = static_cast<" + type(operand(a[0]).type) + ">(ctx->vu0_clip_flags & 0xFFFFFFu);");
            if (op == "vsqrt" && a.size() == 2u)
            {
                const Vf x = vfOf(a[1]);
                usesQ = true;
                return line("q = vsqrt(ctx, lane(" + vf(x.n) + ", " + str(lane(x.field)) + "));");
            }
            if (name[0] == 'v')
                return vector(name.substr(1), field, a, vfOf, s);
            no("asm: " + op);
        }
        // The EE's own float instructions, on operands and on $f registers; a branch over the one instruction behind it (fpuCeil)
        string floatTest, over;
        template <class F>
        void floats(const string &op, const std::vector<string> &a, F operand, const string &all)
        {
            const auto name = [&](const string &x) -> string {
                if (x.rfind("$f", 0) == 0)
                {
                    const string n = "r" + x.substr(2); // (kept: unique()'s `taken`)
                    if (usedNames.insert(n).second)
                        decls.push_back("float " + n + "{}");
                    return n;
                }
                if (x[0] == '$')
                {
                    const string n = "r" + std::to_string(100 + std::atoi(x.c_str() + 1));
                    if (usedNames.insert(n).second)
                        decls.push_back("__m128i " + n + "{}");
                    return n;
                }
                return operand(x).value;
            };
            const auto put = [&](const string &to, const string &v) {
                line((over.empty() ? "" : "if (!" + br(over) + ") ") + to + " = " + v + ";");
                over.clear();
            };
            if (op == "add.s" || op == "sub.s" || op == "mul.s" || op == "div.s")
                return put(name(a.at(0)), "f" + op.substr(0, 3) + "(" + name(a.at(1)) + ", " + name(a.at(2)) + ")");
            if (op == "sqrt.s")
                return put(name(a.at(0)), "fsqrt(" + name(a.at(1)) + ")");
            if (op == "abs.s")
                return put(name(a.at(0)), "fabsF(" + name(a.at(1)) + ")");
            if (op == "cvt.w.s")
                return put(name(a.at(0)), "bitsF(static_cast<uint32_t>(toInt(" + name(a.at(1)) + ")))");
            if (op == "cvt.s.w")
                return put(name(a.at(0)), "toFloat(static_cast<int32_t>(bitsOf(" + name(a.at(1)) + ")))");
            if (op == "mfc1" && a.at(0)[0] == '%')
                return put(name(a[0]), "static_cast<" + type(operand(a[0]).type) + ">(bitsOf(" + name(a.at(1)) + "))");
            if (op == "mtc1" && a.at(0)[0] == '%')
                return put(name(a.at(1)), "bitsF(static_cast<uint32_t>(" + name(a[0]) + "))");
            if (op == "c.eq.s")
                return (void)(floatTest = "feq(" + name(a.at(0)) + ", " + name(a.at(1)) + ")");
            if (op == "bc1tl" || op == "bc1t")
                return (void)(over = floatTest);
            if (op == "addiu" && a.at(0)[0] == '%' && a.at(1)[0] == '%')
                return put(name(a[0]), "add(" + name(a[1]) + ", " + a.at(2) + ")");
            no("asm: " + all);
        }
        static string strip(string s)
        {
            string r;
            for (const char ch : s)
                if (ch != '(' && ch != ')' && ch != 'u')
                    r += ch;
            return r;
        }
        template <class F>
        void vector(string op, const string &field, const std::vector<string> &a, F vfOf, const string &all)
        {
            int mask = 0;
            for (const char ch : field)
                mask |= ch == 'x' ? 1 : ch == 'y' ? 2 : ch == 'z' ? 4 : ch == 'w' ? 8 : 0;
            const string m = std::to_string(mask);
            auto isAcc = [](const string &x) { return x == "ACC" || x == "$ACC"; };
            if (op == "move" || op == "mr32")
            {
                const string from = vf(vfOf(a.at(1)).n), to = vf(vfOf(a.at(0)).n, true);
                return line(to + " = blend<" + m + ">(" + to + ", " + (op == "move" ? from : "_mm_shuffle_ps(" + from + ", " + from + ", _MM_SHUFFLE(0, 3, 2, 1))") + ");");
            }
            if (op.rfind("ftoi", 0) == 0)
            {
                const string from = vf(vfOf(a.at(1)).n), to = vf(vfOf(a.at(0)).n, true);
                return line(to + " = blend<" + m + ">(" + to + ", vftoi(" + from + ", " + std::to_string(1 << std::atoi(op.c_str() + 4)) + ".0f));");
            }
            if (op == "div")
            {
                const auto n = vfOf(a.at(1)), d = vfOf(a.at(2));
                usesQ = true;
                return line("q = vdiv(ctx, lane(" + vf(n.n) + ", " + str(lane(n.field)) + "), lane(" + vf(d.n) + ", " + str(lane(d.field)) + "));");
            }
            if (op == "opmula" || op == "opmsub")
            {
                const string x = vf(vfOf(a.at(1)).n), y = vf(vfOf(a.at(2)).n);
                usesAcc = true;
                if (op == "opmula")
                    return line("acc = blend<7>(acc, outerMul(" + x + ", " + y + "));");
                const string to = vf(vfOf(a.at(0)).n, true);
                return line(to + " = blend<7>(" + to + ", outerMsub(acc, " + x + ", " + y + "));");
            }
            // [m]add / sub / mul / mini / max, with a broadcast lane (x y z w q) and / or ACC as the target (a)
            static const std::regex r("^(madd|msub|add|sub|mul|mini|max)(a?)([xyzwq]?)$");
            std::smatch x;
            if (!std::regex_match(op, x, r))
                no("asm: " + all);
            const string base = x[1], to = x[2], cast = x[3];
            if (to.empty() == isAcc(a.at(0)))
                no("asm: " + all);
            const string s1 = vf(vfOf(a.at(1)).n);
            string s2;
            if (cast == "q")
                usesQ = true, s2 = "_mm_set1_ps(q)";
            else
            {
                s2 = vf(vfOf(a.at(2)).n);
                if (!cast.empty())
                {
                    const string l = str(lane(cast[0]));
                    s2 = "_mm_shuffle_ps(" + s2 + ", " + s2 + ", _MM_SHUFFLE(" + l + ", " + l + ", " + l + ", " + l + "))";
                }
            }
            string v;
            if (base == "madd" || base == "msub")
                usesAcc = true, v = string(base == "madd" ? "PS2_VMADD(acc, " : "PS2_VMSUB(acc, ") + s1 + ", " + s2 + ")";
            else
                v = string(base == "add" ? "PS2_VADD(" : base == "sub" ? "PS2_VSUB(" : base == "mul" ? "PS2_VMUL(" : base == "mini" ? "PS2_VMIN(" : "PS2_VMAX(") + s1 + ", " + s2 + ")";
            string d = "acc";
            if (to.empty())
                d = vf(vfOf(a.at(0)).n, true);
            else
                usesAcc = true;
            line(d + " = " + (mask == 15 ? v : "blend<" + m + ">(" + d + ", " + v + ")") + ";");
        }
        static int lane(char f) { return f == 'y' ? 1 : f == 'z' ? 2 : f == 'w' ? 3 : 0; }

        // ---- the end: return addresses, whether every path returns a value ----
        void finish()
        {
            if (beyond && !sites.empty())
                no("more stack than the original's");
            const QualType r = fn->getReturnType().getCanonicalType();
            if (!r->isVoidType() && returnsValue)
                fallsOff = false; // (checked below)
            // The original's calls in address order against ours in the order they are written: the longest common sequence.
            const size_t n = sites.size(), m = facts.jumps.size();
            std::vector<std::vector<int>> best(n + 1, std::vector<int>(m + 1, 0));
            for (size_t i = n; i-- > 0;)
                for (size_t j = m; j-- > 0;)
                    best[i][j] = sites[i] == facts.jumps[j].target ? 1 + best[i + 1][j + 1] : std::max(best[i + 1][j], best[i][j + 1]);
            std::vector<uint32_t> ra(n, 0u);
            for (size_t i = 0, j = 0; i < n && j < m;)
            {
                if (sites[i] == facts.jumps[j].target && best[i][j] == 1 + best[i + 1][j + 1])
                    ra[i] = facts.jumps[j].pc + 8u, ++i, ++j;
                else if (best[i + 1][j] >= best[i][j + 1])
                    ++i;
                else
                    ++j;
            }
            for (size_t i = 0; i < n; ++i)
            {
                if (const auto it = fixes.ras.find(static_cast<int>(i)); it != fixes.ras.end())
                    ra[i] = it->second;
                if (!ra[i]) // gcc merged or doubled the call: any of its sites
                    for (const Jump &j : facts.jumps)
                        if (j.target == sites[i])
                            ra[i] = j.pc + 8u;
                if (!ra[i])
                    no(sites[i] ? "the original doesn't call " + hex(sites[i]) : "the original has no call through a pointer");
                const string mark = "@RA" + std::to_string(i) + "@";
                const string with = g_learn ? "0x80000000u | " + std::to_string(i) : hex(ra[i]) + "u";
                for (size_t p; (p = out.find(mark)) != string::npos;)
                    out.replace(p, mark.size(), with);
            }
            guesses = ra;
        }

    public:
        std::vector<uint32_t> guesses;
        const std::vector<uint32_t> &callSites() const { return sites; }

    private:
        void noteCall(const CallExpr *, uint32_t) {}
    };

#include "heap.inc"

    std::vector<string> g_pieces;

    class Consumer : public ASTConsumer
    {
    public:
        void HandleTranslationUnit(ASTContext &ctx) override
        {
            if (g_cxx)
            {
                Statics().TraverseDecl(ctx.getTranslationUnitDecl());
                Definitions(ctx, *this).TraverseDecl(ctx.getTranslationUnitDecl());
            }
            else
                declarations(ctx, ctx.getTranslationUnitDecl());
        }
        struct Statics : RecursiveASTVisitor<Statics> // the functions' static variables in their order
        {
            bool VisitVarDecl(VarDecl *v)
            {
                if (v->isStaticLocal() && !v->getDeclContext()->isDependentContext())
                    g_statics[v->getNameAsString()].push_back(v);
                return true;
            }
        };
        struct Definitions : RecursiveASTVisitor<Definitions> // his: methods, what a template or the compiler made of one
        {
            ASTContext &ctx;
            Consumer &to;
            Definitions(ASTContext &c, Consumer &t) : ctx(c), to(t) {}
            bool shouldVisitTemplateInstantiations() const { return true; }
            bool shouldVisitImplicitCode() const { return true; }
            bool VisitFunctionDecl(FunctionDecl *f)
            {
                if (!f->isThisDeclarationADefinition() || f->isDependentContext() || f->isTemplated())
                    return true;
                const string name = oldName(ctx, f);
                uint32_t a = 0;
                const bool known = cxxAddress(name, a);
                if (g_names)
                {
                    const SourceManager &sm = ctx.getSourceManager();
                    const SourceLocation from = sm.getFileLoc(f->getBeginLoc()), end = Lexer::getLocForEndOfToken(sm.getFileLoc(f->getEndLoc()), 0, sm, ctx.getLangOpts());
                    g_log << (known ? "NAME " + hex(a) : "NONAME") << " " << name << " " << sm.getFilename(from).str() << ":" << sm.getFileOffset(from) << ":" << sm.getFileOffset(end) << " " << f->getQualifiedNameAsString() << "\n";
                }
                else if (known)
                    to.one(ctx, f, a);
                return true;
            }
        };
        void declarations(ASTContext &ctx, const DeclContext *in)
        {
            for (const Decl *d : in->decls())
            {
                if (const auto *l = dyn_cast<LinkageSpecDecl>(d))
                    declarations(ctx, l);
                const auto *f = dyn_cast<FunctionDecl>(d);
                if (!f || !f->isThisDeclarationADefinition() || !f->getBody())
                    continue;
                if (uint32_t a = 0; addressOf(f->getNameAsString(), a))
                    one(ctx, f, a);
            }
        }
        void one(ASTContext &ctx, const FunctionDecl *f, uint32_t a)
        {
            if (!g_facts.count(a) || (!g_only.empty() && (!g_only.count(a) || (!g_only[a].empty() && g_only[a] != g_file))))
                return;
            const Facts &facts = g_facts[a];
            char id[16];
            std::snprintf(id, sizeof(id), "%06X", a);
            try
            {
                if (facts.relocated)
                    no("the room modules' linker writes into its code");
                Translator t(ctx, f, facts);
                t.run();
                std::ofstream(g_out + "/" + id + ".inc") << t.native();
                Heap h(ctx, f, facts);
                std::ofstream(g_out + "/" + id + ".spec") << h.spec(t.guesses, t.callSites(), t.branches, t.loops, t.jumps, t.cases, t.gaps);
                g_log << id << " ok calls " << t.calls << "+" << t.indirectCalls << " of " << facts.jumps.size() << " loops " << t.loops << " of " << facts.backs.size() << " branches " << t.branches
                      << " " << f->getNameAsString() << "\n";
            }
            catch (const Unsupported &u)
            {
                g_log << id << " no " << u.why << " | " << f->getNameAsString() << "\n";
            }
        }
    };
    class Action : public ASTFrontendAction
    {
    public:
        std::unique_ptr<ASTConsumer> CreateASTConsumer(CompilerInstance &ci, StringRef) override
        {
            if (g_cxx)
            {
                ci.getTarget().BoolWidth = ci.getTarget().BoolAlign = g_wordBool ? 32 : 8;
                llvm::IntrusiveRefCntPtr<ExternalASTSource> layout(g_layout = new OldLayout(ci.getASTContext()));
                ci.getASTContext().setExternalSource(layout);
                ci.getPreprocessor().getBuiltinInfo().initializeBuiltins(ci.getPreprocessor().getIdentifierTable(), ci.getLangOpts()); // clang leaves it out then
            }
            g_statics.clear();
            return std::make_unique<Consumer>();
        }
    };

    void readFacts(const string &path)
    {
        std::ifstream in(path);
        Facts *f = nullptr;
        for (string l; std::getline(in, l);)
        {
            std::istringstream s(l);
            string k;
            s >> k >> std::hex;
            if (k == "F")
            {
                Facts x;
                int p = 0;
                s >> x.address >> x.end >> x.name >> x.frame >> std::dec >> p;
                x.patched = p != 0;
                f = &(g_facts[x.address] = x);
            }
            else if (k == "J")
            {
                Jump j{};
                s >> j.pc >> j.target;
                f->jumps.push_back(j);
            }
            else if (k == "B")
            {
                Back b{};
                s >> b.pc >> b.target >> b.form;
                f->backs.push_back(b);
            }
            else if (k == "A" || k == "Q")
            {
                uint32_t v;
                s >> v;
                f->spAt.push_back(v);
            }
            else if (k == "R")
                f->relocated = true;
            else if (k == "T")
            {
                uint32_t pc, to;
                s >> pc >> to;
                f->tails.insert(to);
            }
        }
    }
}

int main(int argc, char **argv)
{
    std::vector<string> files;
    const string root = argv[1];
    readFacts(argv[2]);
    {
        std::ifstream in(argv[3]);
        string n, a;
        while (in >> n >> a)
            g_symbols[n] = static_cast<uint32_t>(std::stoul(a, nullptr, 16));
    }
    g_out = argv[4];
    std::filesystem::create_directories(g_out);
    string log = "log.txt", cxx;
    for (int i = 5; i < argc; ++i)
    {
        const string s = argv[i];
        if (s == "--learn")
            g_learn = true;
        else if (s == "--log")
            log = argv[++i];
        else if (s == "--names") // only what each function of his is called
            g_names = true;
        else if (s == "--cxx") // what ntb.py found out about no-thanks-bro's
        {
            cxx = std::filesystem::absolute(argv[++i]).string();
            readStrings(cxx + "/strings/all.txt", g_onlyStrings);
            {
                std::ifstream bin(cxx + "/constants.bin", std::ios::binary);
                std::stringstream all;
                all << bin.rdbuf();
                g_constants = all.str();
                std::memcpy(&g_constantsAt, g_constants.data(), std::min<size_t>(4u, g_constants.size()));
                g_constants.erase(0, 4);
            }
            std::ifstream in(cxx + "/symbols.txt");
            for (string l; std::getline(in, l);)
            {
                std::istringstream x(l);
                string n, file;
                uint32_t a = 0;
                x >> n >> std::hex >> a >> file;
                (file.empty() ? g_cxxSymbols : g_ofFile[file])[n] = a;
            }
        }
        else if (s == "--files")
        {
            std::ifstream in(argv[++i]);
            for (string f; std::getline(in, f);)
                files.push_back(f);
        }
        else if (s == "--only")
        {
            std::ifstream in(argv[++i]);
            for (string l; std::getline(in, l);)
            {
                std::istringstream x(l);
                string a, file;
                if (x >> a)
                {
                    x >> file;
                    g_only[static_cast<uint32_t>(std::stoul(a, nullptr, 16))] = file;
                }
            }
        }
        else if (s == "--fixes") // <address> loop <k> <form> | jump <k> | block <k> | ra <site> <ra> | slot <ours> <original's> | knob <name>
        {
            std::ifstream in(argv[++i]);
            for (string l; std::getline(in, l);)
            {
                std::istringstream x(l);
                string k;
                uint32_t a = 0, v = 0;
                x >> std::hex >> a >> k;
                Fixes &f = g_fixes[a];
                if (k == "loop" || k == "ra")
                {
                    int n = 0;
                    x >> std::dec >> n >> std::hex >> v;
                    k == "loop" ? f.loops[n] = static_cast<int>(v) : f.ras[n] = v;
                }
                else if (k == "jump" || k == "block")
                {
                    int n = 0;
                    x >> std::dec >> n;
                    (k == "jump" ? f.jumps : f.blocks).insert(n);
                }
                else if (k == "turn")
                {
                    int n = 0;
                    x >> std::dec >> n >> k;
                    f.turns[n] = k[0];
                }
                else if (k == "gap")
                {
                    int n = 0;
                    x >> std::dec >> n;
                    f.gaps.insert(n);
                }
                else if (k == "slot")
                {
                    uint32_t from = 0;
                    x >> from >> v;
                    f.slots[from] = v;
                }
                else if (k == "knob")
                {
                    x >> k;
                    f.knobs.insert(k);
                }
            }
        }
        else
            files.push_back(s);
    }
    g_log.open(g_out + "/" + log);
    std::filesystem::current_path(root);
    for (const string &f : files)
    {
        g_file = f;
        std::ifstream in(f);
        std::stringstream text;
        text << in.rdbuf();
        const bool plus = f.size() > 2 && f.substr(f.size() - 2) != ".c";
        std::vector<string> args = {"--target=mipsel-none-elf", "-fsyntax-only", "-w"};
        g_cxx = f.rfind("ntb/", 0) == 0;
        if (g_cxx)
        {
            g_unit = std::filesystem::path(f).stem().string();
            readClasses(cxx + "/classes/" + g_unit + ".txt");
            readStrings(cxx + "/strings/" + g_unit + ".txt", g_strings);
            std::ifstream words(cxx + "/wordbool");
            g_wordBool = std::find(std::istream_iterator<string>(words), std::istream_iterator<string>(), g_unit) != std::istream_iterator<string>();
            for (const char *a : {"-nostdinc", "-nostdinc++", "-Intb/shim", "-Intb/include", "-Intb/src", "-Iours", "-include", "km_prelude.h", "-fno-builtin", "-ferror-limit=0", "-fms-extensions", "-fdelayed-template-parsing", "-fms-compatibility", "-fms-compatibility-version=13", "-x", "c++", "-std=gnu++98"})
                args.push_back(a);
        }
        else
            for (const char *a : {"-Iinclude", "-Iours", "-include", "km_prelude.h", "-fno-builtin", "-Wno-error=int-conversion", "-Wno-error=implicit-function-declaration", "-Wno-error=incompatible-function-pointer-types", "-x", plus ? "c++" : "c", plus ? "-std=gnu++98" : "-std=gnu89"})
                args.push_back(a);
        if (!tooling::runToolOnCodeWithArgs(std::make_unique<Action>(), text.str(), args, f))
            g_log << "FILE " << f << " errors\n";
    }
    for (const string &n : OldLayout::notes)
        g_log << n << "\n";
    return 0;
}
