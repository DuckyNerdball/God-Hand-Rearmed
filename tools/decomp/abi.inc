    // no-thanks-bro's C++ is the old GNU C++ (GCC 2.95): how its compiler names a function and where it puts a class's parts. The names are the
    // link map's (symbols), the parts come from the compiler's own debug information (tools/decomp/ntb.py); a class that has no name there is laid
    // out by the same rule, which every named one is checked against.
    bool g_cxx = false;      // the file at hand is his
    bool g_wordBool = false; // ... and compiled without -fbyte-bool: bool has four bytes
    struct ClassFacts
    {
        struct Field
        {
            string name;
            uint64_t at, bits;
        };
        uint64_t size = 0; // bytes
        std::vector<Field> bases, fields;
        int64_t table = -1;               // where its own table pointer lies, in bits
        std::map<string, int> virtuals;   // <name> <params> [C]: its place in the table
    };
    std::map<string, ClassFacts> g_classes;              // of the file at hand
    std::map<string, uint32_t> g_cxxSymbols;             // his names
    std::map<string, std::map<string, uint32_t>> g_ofFile; // those only one file knows
    string g_unit;                                       // its name without path and ending

    void readClasses(const string &path)
    {
        g_classes.clear();
        std::ifstream in(path);
        ClassFacts *c = nullptr;
        for (string l; std::getline(in, l);)
        {
            std::istringstream s(l);
            string k, name;
            s >> k;
            if (k == "class")
            {
                s >> name;
                c = &g_classes[name];
                s >> c->size;
            }
            else if (k == "b" || k == "f")
            {
                ClassFacts::Field f{};
                s >> f.name >> f.at >> f.bits;
                if (f.name == "$vf")
                    c->table = static_cast<int64_t>(f.at);
                else
                    (k == "b" ? c->bases : c->fields).push_back(f);
            }
            else if (k == "v")
            {
                int n = 0;
                string params, how;
                s >> n >> name >> how >> params;
                c->virtuals[name + " " + (params == "-" ? "" : params) + (how == "B" ? " C" : "")] = n;
            }
        }
    }

    std::map<string, std::vector<const VarDecl *>> g_statics; // of the file's functions, by name
    string g_constants; // the program's constants as they lie in its file
    uint32_t g_constantsAt = 0;
    std::map<string, uint32_t> g_strings, g_onlyStrings; // the strings of the file at hand, and where they lie; those the program has once
    void readStrings(const string &path, std::map<string, uint32_t> &to) // <address> <its bytes in hex>
    {
        to.clear();
        std::ifstream in(path);
        for (string l; std::getline(in, l);)
        {
            const size_t gap = l.find(' ');
            string s;
            for (size_t i = gap + 1u; i + 1u < l.size(); i += 2u)
                s += static_cast<char>(std::stoi(l.substr(i, 2u), nullptr, 16));
            to[s] = static_cast<uint32_t>(std::stoul(l.substr(0, gap), nullptr, 16));
        }
    }

    struct Shape // of a class, in bits
    {
        uint64_t size = 0, align = 8;
        int64_t table = -1;
        std::vector<uint64_t> bases, fields;
    };
    class OldLayout : public ExternalASTSource
    {
    public:
        explicit OldLayout(ASTContext &c) : ctx(c) {}
        const Shape &shape(const RecordDecl *r)
        {
            r = r->getDefinition() ? r->getDefinition() : r;
            if (const auto it = shapes.find(r); it != shapes.end())
                return it->second;
            Shape s = byRule(r);
            const string name = r->getNameAsString();
            const auto it = name.empty() || isa<ClassTemplateSpecializationDecl>(r) ? g_classes.end() : g_classes.find(name);
            if (it != g_classes.end())
            {
                const ClassFacts &c = it->second;
                const auto *x = dyn_cast<CXXRecordDecl>(r);
                bool same = c.fields.size() == s.fields.size() && c.bases.size() == s.bases.size();
                size_t i = 0;
                for (const FieldDecl *f : r->fields())
                    same = same && (i >= c.fields.size() || c.fields[i].name == (f->getName().empty() ? "-" : f->getNameAsString())), ++i;
                if (!same)
                    notes.insert("CLASS " + name + " is another one in the debug information");
                else
                {
                    Shape t = s;
                    t.size = c.size * 8u;
                    for (size_t k = 0; k < c.fields.size(); ++k)
                        t.fields[k] = c.fields[k].at;
                    for (size_t k = 0; k < c.bases.size(); ++k)
                        t.bases[k] = c.bases[k].at;
                    if (c.table >= 0)
                        t.table = c.table;
                    else if (x)
                    {
                        size_t k = 0;
                        for (const auto &b : x->bases())
                        {
                            const Shape &of = shape(b.getType()->getAsCXXRecordDecl());
                            if (of.table >= 0)
                            {
                                t.table = static_cast<int64_t>(t.bases[k]) + of.table;
                                break;
                            }
                            ++k;
                        }
                    }
                    if (t.size != s.size || t.fields != s.fields || t.bases != s.bases || t.table != s.table)
                        notes.insert("CLASS " + name + " differs from the rule");
                    else
                        notes.insert("CLASS " + name + " as the rule says");
                    s = t;
                }
            }
            return shapes[r] = s;
        }
        bool layoutRecordType(const RecordDecl *r, uint64_t &size, uint64_t &align, llvm::DenseMap<const FieldDecl *, uint64_t> &fields, llvm::DenseMap<const CXXRecordDecl *, CharUnits> &bases,
                              llvm::DenseMap<const CXXRecordDecl *, CharUnits> &virtualBases) override
        {
            const Shape s = shape(r);
            size = s.size, align = s.align;
            size_t i = 0;
            for (const FieldDecl *f : r->fields())
                fields[f] = s.fields[i++];
            if (const auto *x = dyn_cast<CXXRecordDecl>(r))
            {
                i = 0;
                for (const auto &b : x->bases())
                {
                    const CXXRecordDecl *d = b.getType()->getAsCXXRecordDecl();
                    bases[d] = virtualBases[d] = ctx.toCharUnitsFromBits(static_cast<int64_t>(s.bases[i++]));
                }
            }
            return true;
        }
        static std::set<string> notes;

    private:
        ASTContext &ctx;
        std::map<const RecordDecl *, Shape> shapes;
        static uint64_t up(uint64_t at, uint64_t align) { return (at + align - 1u) / align * align; }
        Shape byRule(const RecordDecl *r)
        {
            Shape s;
            uint64_t at = 0;
            bool virtuals = false;
            if (const auto *x = dyn_cast<CXXRecordDecl>(r))
            {
                virtuals = x->isPolymorphic();
                for (const auto &b : x->bases())
                {
                    const Shape of = shape(b.getType()->getAsCXXRecordDecl());
                    at = up(at, of.align);
                    s.bases.push_back(at);
                    if (s.table < 0 && of.table >= 0)
                        s.table = static_cast<int64_t>(at) + of.table;
                    at += of.size, s.align = std::max(s.align, of.align);
                }
            }
            uint64_t most = 0;
            for (const FieldDecl *f : r->fields())
            {
                const auto [bits, natural, how] = ctx.getTypeInfo(f->getType());
                uint64_t align = std::max<uint64_t>(natural, f->getMaxAlignment());
                if (f->isBitField())
                {
                    const uint64_t n = f->getBitWidthValue(ctx);
                    if (n == 0u)
                    {
                        at = up(at, bits);
                        s.fields.push_back(at);
                        continue;
                    }
                    if (at / bits != (at + n - 1u) / bits)
                        at = up(at, bits);
                    s.fields.push_back(r->isUnion() ? 0u : at);
                    r->isUnion() ? (void)(most = std::max(most, n)) : (void)(at += n);
                }
                else
                {
                    at = up(r->isUnion() ? 0u : at, align);
                    s.fields.push_back(at);
                    r->isUnion() ? (void)(most = std::max<uint64_t>(most, bits), at = 0u) : (void)(at += bits);
                }
                s.align = std::max(s.align, align);
            }
            if (virtuals && s.table < 0)
            {
                at = up(at, 32u);
                s.table = static_cast<int64_t>(at), at += 32u, s.align = std::max<uint64_t>(s.align, 32u);
            }
            s.align = std::max<uint64_t>(s.align, r->getMaxAlignment());
            s.size = std::max<uint64_t>(up(r->isUnion() ? most : at, s.align), 8u);
            return s;
        }
    };
    std::set<string> OldLayout::notes;
    OldLayout *g_layout = nullptr;

    // ---- names ----
    string sized(const string &s) { return std::to_string(s.size()) + s; }
    string typeName(ASTContext &ctx, QualType t);
    string scopeName(ASTContext &ctx, const DeclContext *in, const string &last) // last: the thing's own part
    {
        std::vector<string> parts{last};
        for (; in && !in->isTranslationUnit(); in = in->getParent())
        {
            if (const auto *r = dyn_cast<CXXRecordDecl>(in))
            {
                if (const auto *s = dyn_cast<ClassTemplateSpecializationDecl>(r))
                {
                    string n = "t" + sized(r->getNameAsString()) + std::to_string(s->getTemplateArgs().size());
                    for (const TemplateArgument &a : s->getTemplateArgs().asArray())
                        n += a.getKind() == TemplateArgument::Type ? "Z" + typeName(ctx, a.getAsType()) : a.getKind() == TemplateArgument::Integral ? typeName(ctx, a.getIntegralType()) + std::to_string(ival(a.getAsIntegral())) : "?";
                    parts.insert(parts.begin(), n);
                }
                else
                    parts.insert(parts.begin(), sized(r->getNameAsString()));
            }
            else if (const auto *n = dyn_cast<NamespaceDecl>(in); n && !n->getName().empty())
                parts.insert(parts.begin(), sized(n->getNameAsString()));
        }
        if (parts.back().empty())
            parts.pop_back();
        string s = parts.size() > 1u ? "Q" + std::to_string(parts.size()) : "";
        for (const string &p : parts)
            s += (&p != &parts.front() && (&p)[-1][0] == 't' && isdigit(static_cast<unsigned char>(s.back())) ? "_" : "") + p; // (behind a template's number)
        return s;
    }
    string className(ASTContext &ctx, const CXXRecordDecl *r) { return scopeName(ctx, r, ""); }
    string paramNames(ASTContext &ctx, const FunctionProtoType *f, const string &self); // self: the class a method belongs to
    string typeName(ASTContext &ctx, QualType t)
    {
        t = t.getCanonicalType();
        if (const ArrayType *a = ctx.getAsArrayType(t))
        {
            const auto *c = dyn_cast<ConstantArrayType>(a);
            return "A" + (c ? std::to_string(c->getSize().getZExtValue() - 1u) : "") + "_" + typeName(ctx, a->getElementType());
        }
        string q;
        if (t.isConstQualified())
            q += "C";
        if (t.isVolatileQualified())
            q += "V";
        if (const auto *p = t->getAs<PointerType>())
            return q + "P" + typeName(ctx, p->getPointeeType());
        if (const auto *p = t->getAs<ReferenceType>())
            return q + "R" + typeName(ctx, p->getPointeeType());
        if (const auto *m = t->getAs<MemberPointerType>())
        {
            const string c = className(ctx, m->getClass()->getAsCXXRecordDecl());
            if (const auto *f = m->getPointeeType()->getAs<FunctionProtoType>())
                return q + "PM" + c + (f->getMethodQuals().hasConst() ? "C" : "") + "F" + paramNames(ctx, f, "P" + c) + "_" + typeName(ctx, f->getReturnType());
            return q + "O" + c + "_" + typeName(ctx, m->getPointeeType());
        }
        if (const auto *f = t->getAs<FunctionProtoType>())
            return "F" + paramNames(ctx, f, "") + "_" + typeName(ctx, f->getReturnType());
        if (const auto *r = t->getAsCXXRecordDecl())
            return q + className(ctx, r);
        if (const auto *e = t->getAs<EnumType>())
            return q + scopeName(ctx, e->getDecl()->getDeclContext(), sized(e->getDecl()->getTypedefNameForAnonDecl() ? e->getDecl()->getTypedefNameForAnonDecl()->getNameAsString() : e->getDecl()->getNameAsString()));
        if (const auto *v = t->getAs<VectorType>()) // 128 bits
            return q + (v->getElementType()->isUnsignedIntegerType() ? "Ux" : "x");
        if (const auto *p = t->getAs<TemplateTypeParmType>()) // in a function template's own name
            return q + "X" + std::to_string(p->getIndex()) + "1";
        if (const auto *b = t->getAs<BuiltinType>())
            switch (b->getKind())
            {
            case BuiltinType::Void: return q + "v";
            case BuiltinType::Bool: return q + "b";
            case BuiltinType::Char_S:
            case BuiltinType::Char_U: return q + "c";
            case BuiltinType::SChar: return q + "Sc";
            case BuiltinType::UChar: return q + "Uc";
            case BuiltinType::Short: return q + "s";
            case BuiltinType::UShort: return q + "Us";
            case BuiltinType::Int: return q + "i";
            case BuiltinType::UInt: return q + "Ui";
            case BuiltinType::Long:
            case BuiltinType::LongLong: return q + "l"; // his long, read as long long here
            case BuiltinType::ULong:
            case BuiltinType::ULongLong: return q + "Ul";
            case BuiltinType::Float: return q + "f";
            case BuiltinType::Double: return q + "d";
            case BuiltinType::LongDouble: return q + "r";
            case BuiltinType::WChar_S:
            case BuiltinType::WChar_U: return q + "w";
            default: break;
            }
        return "?";
    }
    string paramNames(ASTContext &ctx, const FunctionProtoType *f, const string &self)
    {
        std::vector<string> seen; // every parameter counts, the method's class first
        string out, last;
        int again = 0;
        if (!self.empty())
            seen.push_back(self[0] == 'P' ? self : self);
        if (!self.empty() && self[0] == 'P')
            out += self;
        const auto flush = [&] {
            if (!again)
                return;
            const size_t n = static_cast<size_t>(std::find(seen.begin(), seen.end(), last) - seen.begin());
            out += (again > 1 ? "N" + std::to_string(again) + (again > 9 ? "_" : "") : "T") + std::to_string(n) + (n > 9u ? "_" : "");
            again = 0;
        };
        for (const QualType p : f->getParamTypes())
        {
            const QualType c = p.getCanonicalType();
            const string n = (c->isRecordType() ? "G" : "") + typeName(ctx, p.getUnqualifiedType());
            const bool plain = c->isBuiltinType() && !c->isBooleanType();
            const bool known = !plain && !c->isDependentType() && std::find(seen.begin(), seen.end(), n) != seen.end();
            if (known && n == last)
                ++again;
            else
            {
                flush();
                last = n;
                if (known)
                    again = 1, flush();
                else
                    out += n;
            }
            seen.push_back(n);
        }
        flush();
        if (f->isVariadic())
            out += "e";
        if (out.empty() && self.empty())
            out = "v";
        return out;
    }
    const char *operatorName(OverloadedOperatorKind k)
    {
        switch (k)
        {
        case OO_Plus: return "pl"; case OO_Minus: return "mi"; case OO_Star: return "ml"; case OO_Slash: return "dv"; case OO_Percent: return "md"; case OO_Caret: return "er"; case OO_Amp: return "ad";
        case OO_Pipe: return "or"; case OO_Tilde: return "co"; case OO_Exclaim: return "nt"; case OO_Equal: return "as"; case OO_Less: return "lt"; case OO_Greater: return "gt"; case OO_PlusEqual: return "apl";
        case OO_MinusEqual: return "ami"; case OO_StarEqual: return "aml"; case OO_SlashEqual: return "adv"; case OO_PercentEqual: return "amd"; case OO_CaretEqual: return "aer"; case OO_AmpEqual: return "aad";
        case OO_PipeEqual: return "aor"; case OO_LessLess: return "ls"; case OO_GreaterGreater: return "rs"; case OO_LessLessEqual: return "als"; case OO_GreaterGreaterEqual: return "ars"; case OO_EqualEqual: return "eq";
        case OO_ExclaimEqual: return "ne"; case OO_LessEqual: return "le"; case OO_GreaterEqual: return "ge"; case OO_AmpAmp: return "aa"; case OO_PipePipe: return "oo"; case OO_PlusPlus: return "pp";
        case OO_MinusMinus: return "mm"; case OO_Comma: return "cm"; case OO_ArrowStar: return "rm"; case OO_Arrow: return "rf"; case OO_Call: return "cl"; case OO_Subscript: return "vc"; default: return "??";
        }
    }
    // The part of a function's name in front of its class and parameters: what the debug information calls it too.
    string plainName(ASTContext &ctx, const FunctionDecl *f)
    {
        if (isa<CXXConstructorDecl>(f))
            return "";
        if (const auto *c = dyn_cast<CXXConversionDecl>(f))
            return "__op" + typeName(ctx, c->getConversionType());
        if (f->isOverloadedOperator())
            switch (f->getOverloadedOperator())
            {
            case OO_New: return "__nw";
            case OO_Delete: return "__dl";
            case OO_Array_New: return "__vn";
            case OO_Array_Delete: return "__vd";
            default: return string("__") + operatorName(f->getOverloadedOperator());
            }
        return f->getNameAsString();
    }
    string oldName(ASTContext &ctx, const FunctionDecl *f)
    {
        const auto *m = dyn_cast<CXXMethodDecl>(f);
        if (!m && (f->isExternC() || f->isMain()))
            return f->getNameAsString();
        const auto *p = f->getType()->getAs<FunctionProtoType>();
        if (!p)
            return f->getNameAsString();
        if (m)
        {
            const string c = className(ctx, m->getParent());
            if (isa<CXXDestructorDecl>(f))
                return "_$_" + c;
            return plainName(ctx, f) + "__" + (p->getMethodQuals().hasConst() ? "C" : "") + c + paramNames(ctx, p, c);
        }
        if (f->isOverloadedOperator() && f->getNumParams() && f->getDeclContext()->getRedeclContext()->isTranslationUnit())
        {
            const OverloadedOperatorKind k = f->getOverloadedOperator();
            if (k == OO_New && f->getNumParams() == 1u) return "__builtin_new";
            if (k == OO_Array_New && f->getNumParams() == 1u) return "__builtin_vec_new";
            if (k == OO_Delete && f->getNumParams() == 1u) return "__builtin_delete";
            if (k == OO_Array_Delete && f->getNumParams() == 1u) return "__builtin_vec_delete";
        }
        if (const FunctionTemplateDecl *of = f->getPrimaryTemplate())
        {
            string args;
            for (const TemplateArgument &a : f->getTemplateSpecializationArgs()->asArray())
                args += a.getKind() == TemplateArgument::Type ? "Z" + typeName(ctx, a.getAsType()) : a.getKind() == TemplateArgument::Integral ? typeName(ctx, a.getIntegralType()) + std::to_string(ival(a.getAsIntegral())) : "?";
            const auto *q = of->getTemplatedDecl()->getType()->getAs<FunctionProtoType>();
            return plainName(ctx, f) + "__H" + std::to_string(f->getTemplateSpecializationArgs()->size()) + args + "_" + paramNames(ctx, q, "") + "_" + typeName(ctx, q->getReturnType());
        }
        const string scope = scopeName(ctx, f->getDeclContext(), "");
        return plainName(ctx, f) + "__" + (scope.empty() ? "F" : scope) + paramNames(ctx, p, "");
    }
    string oldName(ASTContext &ctx, const VarDecl *v)
    {
        if (v->isStaticDataMember())
            return "_" + className(ctx, cast<CXXRecordDecl>(v->getDeclContext())) + "$" + v->getNameAsString();
        return v->getNameAsString();
    }
    bool cxxAddress(const string &name, uint32_t &out)
    {
        if (const auto f = g_ofFile.find(g_unit); f != g_ofFile.end())
            if (const auto it = f->second.find(name); it != f->second.end())
                return out = it->second, true;
        const auto it = g_cxxSymbols.find(name);
        return it != g_cxxSymbols.end() && (out = it->second, true);
    }
