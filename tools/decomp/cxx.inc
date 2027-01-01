        // ---- C++ of GCC 2.95 (no-thanks-bro's sources): `this`, member and virtual calls, constructors, class values, operators, new and delete.
        // What the old ABI does: a class's table of virtual functions has entries of {short delta, short, function}, the first of its own at place 1;
        // a pointer to a member function is {short delta, short index, function or the table pointer's place}; a class value that isn't a plain few
        // bytes comes back through a pointer in the first argument, and is handed over by its address.
        struct Self
        {
            string name; // the variable that holds `this`
            Place place; // where it leads
        };
        std::vector<Self> selves; // of the function, and of the inline ones round the place
        string returns;           // what the register holds at the end, if it isn't the result: `this` of a constructor, the class value's address
        std::map<const VarDecl *, string> byAddress; // a class value as parameter: the variable with its address
        struct Object // a local of class or array type, or one whose address is taken
        {
            uint32_t key, size;
            string what;
        };
        std::vector<Object> objects;
        uint32_t objectsEnd = 0;
        static constexpr uint32_t kObjects = 0xC0000000u, kBelow = 0x8000u;
        // Its place on the stack is found by the fuzzer: a learning native has each object in a place of its own, below its frame, and hears where the
        // original has those it hands to a call (fixes.slots); the others lie where the frame is free (objectLines).
        uint32_t object(uint32_t size, const string &what)
        {
            const uint32_t align = size >= 16u || (size & (size - 1u)) ? 16u : std::max(size, 1u);
            objectsEnd = (objectsEnd + align - 1u) & ~(align - 1u);
            objects.push_back({objectsEnd - kBelow, size, what});
            objectsEnd += align == 16u ? (size + 15u) & ~15u : size;
            if (objectsEnd > kBelow - 0x200u)
                no("too much on the stack");
            line("c.unset(o" + std::to_string(objects.size() - 1u) + ", " + hex(size) + "u);");
            return kObjects + static_cast<uint32_t>(objects.size()) - 1u;
        }
        // c.unset: an object begins here and nothing is in it yet (only the fuzzer does something with it). Left out where the next lines fill it.
        static string withoutNeedless(const string &text)
        {
            std::vector<string> lines;
            std::istringstream in(text);
            for (string l; std::getline(in, l);)
                lines.push_back(l);
            static const std::regex begins("^ *c\\.unset\\((o\\d+), (0x[0-9A-F]+)u\\);$"), put("^ *c\\.put(F|8|16|32|64|Quad)\\((.*?), (.*)\\);$"), word("\\bo\\d+\\b");
            string out;
            for (size_t i = 0; i < lines.size(); ++i)
            {
                std::smatch m;
                if (std::regex_match(lines[i], m, begins))
                {
                    const string o = m[1];
                    const size_t size = std::stoul(m[2], nullptr, 16);
                    std::set<size_t> left;
                    for (size_t k = 0; k < size; ++k)
                        left.insert(k);
                    const std::regex own("\\b" + o + "\\b");
                    for (size_t k = i + 1u; k < lines.size() && !left.empty(); ++k)
                    {
                        const string &l = lines[k];
                        const size_t n = l.find_first_not_of(' ');
                        const string s = n == string::npos ? "" : l.substr(n);
                        if (s == "{" || s == "}" || s.rfind("c.unset(", 0) == 0)
                            continue;
                        std::smatch p;
                        if (std::regex_match(l, p, put))
                        {
                            static const std::regex place("\\(?(o\\d+)(?: \\+ (0x[0-9A-Fa-f]+|\\d+)u\\)?)?");
                            const string to = p[2], what = p[3];
                            std::smatch q;
                            if (std::regex_search(what, own))
                                break;
                            if (std::regex_match(to, q, place) && q[1] == o)
                            {
                                const size_t at = q[2].matched ? std::stoul(q[2], nullptr, 0) : 0, bytes = p[1] == "F" ? 4 : p[1] == "Quad" ? 16 : std::stoul(p[1]) / 8u;
                                for (size_t b = at; b < at + bytes; ++b)
                                    left.erase(b);
                            }
                            else if (std::regex_search(to, own))
                                break;
                            continue;
                        }
                        if (std::regex_search(l, own) || s.back() != ';' || s.rfind("if (", 0) == 0 || s.rfind("goto ", 0) == 0 || s.rfind("case ", 0) == 0 || s.rfind("default", 0) == 0 || s.find(":;") != string::npos || s == "break;" || s == "continue;" || s.find("c.call") != string::npos)
                            break;
                    }
                    if (left.empty())
                        continue;
                }
                out += lines[i] + "\n";
            }
            return out;
        }
        static Addr objectAddr(uint32_t at) { return {"o" + std::to_string(at - kObjects), 0}; }
        // From which line to which each object is in use: two that never are at once may have one place, as gcc gives the locals of two blocks.
        // (to the end of a block inside its own that it is used in: a loop comes round)
        std::vector<std::pair<size_t, size_t>> livesOf() const
        {
            struct Use
            {
                size_t line;
                std::vector<size_t> path; // the blocks round it
            };
            std::vector<std::vector<Use>> uses(objects.size());
            std::vector<size_t> ends{SIZE_MAX}, path{0};
            std::istringstream in(out);
            static const std::regex word("\\bo(\\d+)\\b");
            size_t n = 0;
            for (string l; std::getline(in, l); ++n)
            {
                const size_t first = l.find_first_not_of(' ');
                if (first != string::npos && l[first] == '}' && path.size() > 1u)
                    ends[path.back()] = n, path.pop_back();
                for (std::sregex_iterator i(l.begin(), l.end(), word), end; i != end; ++i)
                    if (const size_t k = std::stoul((*i)[1]); k < uses.size())
                        uses[k].push_back({n, path});
                if (!l.empty() && l.back() == '{')
                    path.push_back(ends.size()), ends.push_back(SIZE_MAX);
            }
            std::vector<std::pair<size_t, size_t>> lives;
            for (const auto &u : uses)
            {
                if (u.empty())
                {
                    lives.push_back({0, SIZE_MAX});
                    continue;
                }
                size_t common = u[0].path.size();
                for (const Use &x : u)
                {
                    size_t k = 0;
                    while (k < common && k < x.path.size() && x.path[k] == u[0].path[k])
                        ++k;
                    common = k;
                }
                size_t last = 0;
                for (const Use &x : u)
                    last = std::max(last, x.path.size() > common ? ends[x.path[common]] : x.line);
                lives.push_back({u[0].line, last});
            }
            return lives;
        }
        string objectLines()
        {
            std::ostringstream s;
            struct Used
            {
                uint32_t from, to;
                std::pair<size_t, size_t> when;
            };
            std::vector<Used> taken; // of the frame
            const std::vector<std::pair<size_t, size_t>> lives = g_learn ? std::vector<std::pair<size_t, size_t>>(objects.size()) : livesOf();
            const std::pair<size_t, size_t> ever{0, SIZE_MAX};
            std::vector<int64_t> at(objects.size(), -1);
            if (outgoingBytes)
                taken.push_back({0u, outgoingBytes, ever});
            for (size_t i = 0; i < objects.size() && !g_learn; ++i)
                for (const auto &[ours, theirs] : fixes.slots)
                    if (ours - objects[i].key < objects[i].size && at[i] < 0)
                    {
                        at[i] = static_cast<int64_t>(theirs) - static_cast<int64_t>(ours - objects[i].key);
                        taken.push_back({static_cast<uint32_t>(at[i]), static_cast<uint32_t>(at[i]) + objects[i].size, lives[i]});
                    }
            uint32_t below = 0;
            for (size_t i = 0; i < objects.size(); ++i)
            {
                const Object &o = objects[i];
                s << "    [[maybe_unused]] const uint32_t o" << i << " = ";
                if (g_learn)
                    s << "sp - " << hex(0u - o.key) << "u";
                else
                {
                    const uint32_t step = o.size >= 16u || (o.size & (o.size - 1u)) ? 16u : std::max(o.size, 1u);
                    for (uint32_t x = 0; at[i] < 0 && x + o.size <= facts.frame; x += step)
                        if (std::none_of(taken.begin(), taken.end(), [&](const Used &t) { return x < t.to && t.from < x + o.size && lives[i].first <= t.when.second && t.when.first <= lives[i].second; }))
                        {
                            at[i] = x;
                            taken.push_back({x, x + o.size, lives[i]});
                        }
                    if (at[i] >= 0)
                        s << "sp + " << hex(static_cast<uint64_t>(at[i])) << "u";
                    else if (calls + indirectCalls == 0)
                        below += (o.size + 15u) & ~15u, s << "sp - " << hex(below) << "u";
                    else
                    {
                        ownTop = (ownTop + 15u) & ~15u;
                        s << hex(0xE0000000u + ownTop) << "u";
                        ownTop += o.size;
                    }
                }
                s << "; // " << o.what << "\n";
            }
            return s.str();
        }

        string pairAt; // a class value of 9 to 16 plain bytes goes back in two registers
        // A function's static variable: <name>.<number>, in the file's order. Its flag, where it is set up as the function comes by first, is the next number.
        std::pair<string, uint32_t> staticLocal(const VarDecl *v) const
        {
            std::vector<std::pair<int, uint32_t>> all;
            const string n = v->getNameAsString() + ".";
            for (const auto &[s, at] : g_ofFile[g_unit])
                if (s.rfind(n, 0) == 0 && s.size() > n.size() && s.find_first_not_of("0123456789", n.size()) == string::npos)
                    all.push_back({std::stoi(s.substr(n.size())), at});
            std::sort(all.begin(), all.end());
            const auto &here = g_statics[v->getNameAsString()];
            const size_t i = static_cast<size_t>(std::find(here.begin(), here.end(), v) - here.begin());
            if (all.size() != here.size() || i >= all.size())
                no("static local");
            return {std::to_string(all[i].first + 1), all[i].second};
        }
        void staticOnce(const VarDecl *v)
        {
            const Expr *init = v->getInit();
            if (!init || (v->getType().isPODType(ctx) && init->isConstantInitializer(ctx, false)))
                return;
            const QualType t = v->getType().getCanonicalType();
            const auto [flag, at] = staticLocal(v);
            uint32_t guard = 0;
            if (!cxxAddress("_$tmp_0." + flag, guard))
                no("static local without its flag");
            const string g = hex(guard) + "u", made = apart([&, a = Addr{"", at}] {
                line("c.put32(" + g + ", 1u);");
                if (block(t))
                    construct(a, t, init);
                else
                    line(store(a, t, value(init).s) + ";");
            });
            line("if (" + branch("c.u32(" + g + ") == 0u") + ") // the first time");
            line("{");
            out += made;
            line("}");
        }

        static bool inMemory(ASTContext &ctx, QualType t) // a class value the caller makes room for
        {
            const auto *r = t.getCanonicalType()->getAsCXXRecordDecl();
            if (!r)
                return false;
            const int64_t n = ctx.getTypeSizeInChars(t).getQuantity();
            return !trivial(r) || (n != 1 && n != 2 && n != 4 && n != 8 && n != 16); // what fits no machine mode (2C7DA8: 12 bytes)
        }
        static bool trivial(const CXXRecordDecl *r) { return r->hasTrivialCopyConstructor() && r->hasTrivialDestructor() && !r->hasUserDeclaredCopyConstructor(); }
        uint32_t tableAt(const CXXRecordDecl *r) const
        {
            const int64_t t = g_layout->shape(r).table;
            if (t < 0)
                no("no table in " + r->getNameAsString());
            return static_cast<uint32_t>(t / 8);
        }
        static const CXXMethodDecl *firstOf(const CXXMethodDecl *m) // the one it overrides, all the way up
        {
            while (m->size_overridden_methods())
                m = *m->begin_overridden_methods();
            return m;
        }
        int tablePlace(const CXXMethodDecl *m) const
        {
            m = firstOf(m);
            const CXXRecordDecl *r = m->getParent();
            const auto *p = m->getType()->getAs<FunctionProtoType>();
            if (const auto it = isa<ClassTemplateSpecializationDecl>(r) ? g_classes.end() : g_classes.find(r->getNameAsString()); it != g_classes.end())
            {
                const string name = isa<CXXDestructorDecl>(m) ? r->getNameAsString() + " _$_" + className(ctx, r) : plainName(ctx, m) + " " + paramNames(ctx, p, className(ctx, r)) + (p->getMethodQuals().hasConst() ? " C" : "");
                if (const auto v = it->second.virtuals.find(name); v != it->second.virtuals.end())
                    return v->second;
            }
            int n = tableSize(r, m);
            return n;
        }
        int tableSize(const CXXRecordDecl *r, const CXXMethodDecl *upTo) const // the next free place, or upTo's
        {
            int n = 1;
            for (const auto &b : r->bases())
                if (const auto *x = b.getType()->getAsCXXRecordDecl(); x->isPolymorphic())
                {
                    n = tableSize(x, nullptr);
                    break;
                }
            for (const CXXMethodDecl *m : r->methods())
                if (m->isVirtual() && !m->size_overridden_methods())
                {
                    if (m == upTo)
                        return n;
                    ++n;
                }
            return n;
        }
        int64_t baseOffset(const CastExpr *c, bool up) const // of the base in the derived class
        {
            QualType t = (up ? c->getSubExpr()->getType() : c->getType()).getCanonicalType();
            if (t->isPointerType() || t->isReferenceType())
                t = t->getPointeeType();
            const CXXRecordDecl *d = t->getAsCXXRecordDecl();
            int64_t n = 0;
            for (const CXXBaseSpecifier *b : c->path())
            {
                const CXXRecordDecl *x = b->getType()->getAsCXXRecordDecl();
                n += ctx.getASTRecordLayout(d).getBaseClassOffset(x).getQuantity();
                d = x;
            }
            return n;
        }
        static bool upward(const CastExpr *c) { return c->getCastKind() == CK_DerivedToBase || c->getCastKind() == CK_UncheckedDerivedToBase; }

        // What an expression is without the wrappers clang puts round it.
        static const Expr *bare(const Expr *e)
        {
            for (;;)
            {
                e = e->IgnoreParens();
                if (const auto *x = dyn_cast<ExprWithCleanups>(e))
                    e = x->getSubExpr();
                else if (const auto *x = dyn_cast<CXXBindTemporaryExpr>(e))
                    e = x->getSubExpr();
                else if (const auto *x = dyn_cast<CXXDefaultArgExpr>(e))
                    e = x->getExpr();
                else if (const auto *x = dyn_cast<SubstNonTypeTemplateParmExpr>(e))
                    e = x->getReplacement();
                else
                    return e;
            }
        }
        static void destroys(const CXXRecordDecl *r)
        {
            if (r && r->hasDefinition() && !r->hasTrivialDestructor())
                no("a temporary with a destructor");
        }
        // The locals with a destructor, block by block: destroyed where the block ends and before every jump out of it.
        struct Scope
        {
            std::vector<std::pair<const CXXRecordDecl *, Addr>> made;
            size_t loops, calls; // how deep in loops and in inline functions it stands
        };
        std::vector<Scope> scopes;
        void lives(const CXXRecordDecl *r, const Addr &a)
        {
            if (!r || !r->hasDefinition() || r->hasTrivialDestructor())
                return;
            if (scopes.empty())
                no("a local with a destructor outside a block");
            scopes.back().made.push_back({r, a});
        }
        void leave(size_t to) // the blocks from the innermost to number `to`
        {
            const std::vector<Scope> all = scopes;
            for (size_t i = all.size(); i-- > to;)
            {
                scopes.resize(i); // what the destructor's own body has is its own
                for (size_t k = all[i].made.size(); k-- > 0;)
                    destroy(all[i].made[k].first, all[i].made[k].second, "2");
            }
            scopes = all;
        }
        void leaveLoop(bool breaks) // break: the innermost loop or switch; continue: the innermost loop
        {
            size_t depth = stack.size();
            while (depth > 0u && !breaks && stack[depth - 1u].isSwitch)
                --depth;
            size_t n = scopes.size();
            while (n > 0u && scopes[n - 1u].loops >= depth && scopes[n - 1u].calls == inlines.size())
                --n;
            leave(n);
        }
        static bool falls(const Stmt *last) // does the end come after it?
        {
            return !last || !(isa<ReturnStmt>(last) || isa<BreakStmt>(last) || isa<ContinueStmt>(last) || isa<GotoStmt>(last));
        }
        // The object a member is asked of: a pointer's value or an lvalue's address; a value of its own gets a place.
        Addr objectOf(const Expr *e)
        {
            e = bare(e);
            if (e->getType()->isPointerType())
                return pointer(e);
            return addressOfValue(e);
        }
        Addr addressOfValue(const Expr *e)
        {
            e = bare(e);
            if (const auto *m = dyn_cast<MaterializeTemporaryExpr>(e))
                return temporary(m->getSubExpr());
            if (!e->isGLValue() && !isa<MemberExpr>(e))
                return temporary(e);
            const Lv l = lvalue(e);
            if (l.kind != Lv::Mem)
                no("a reference to a local kept in a register");
            return l.at;
        }
        std::map<const Expr *, Place> temporaries; // where each lies, for the conditions
        Addr temporary(const Expr *e)
        {
            e = bare(e);
            const QualType t = e->getType().getCanonicalType();
            const uint32_t at = object(sizeOf(t), "a temporary");
            const Addr a = objectAddr(at);
            if (block(t))
            {
                destroys(t->getAsCXXRecordDecl());
                construct(a, t, e);
            }
            else
                line(store(a, t, value(e).s) + ";");
            return a;
        }

        static bool block(QualType t) // lies in memory as a whole: a pointer to a member function is a struct too
        {
            t = t.getCanonicalType();
            return t->isRecordType() || t->isArrayType() || t->isMemberFunctionPointerType();
        }
        // A constant's bytes as the compiler lays them down.
        bool bytesOf(const Expr *e, QualType t, std::vector<uint8_t> &to, size_t at)
        {
            e = bare(e);
            t = t.getCanonicalType();
            const auto put = [&](uint64_t v, size_t n) {
                for (size_t i = 0; i < n; ++i)
                    to.at(at + i) = static_cast<uint8_t>(v >> (8u * i));
                return true;
            };
            if (isa<ImplicitValueInitExpr>(e))
                return true;
            if (const auto *l = dyn_cast<InitListExpr>(e))
            {
                if (const auto *a = ctx.getAsConstantArrayType(t))
                {
                    for (unsigned i = 0; i < l->getNumInits(); ++i)
                        if (!bytesOf(l->getInit(i), a->getElementType(), to, at + i * sizeOf(a->getElementType())))
                            return false;
                    return true;
                }
                const auto *r = t->getAs<RecordType>();
                if (!r || r->getDecl()->isUnion())
                    return false;
                unsigned i = 0;
                for (const FieldDecl *f : r->getDecl()->fields())
                    if (f->isBitField() || (i < l->getNumInits() && !bytesOf(l->getInit(i), f->getType(), to, at + ctx.getFieldOffset(f) / 8u)))
                        return false;
                    else
                        ++i;
                return true;
            }
            if (t->isMemberFunctionPointerType())
            {
                const CXXMethodDecl *m = memberOf(e);
                uint32_t a = 0;
                if (!m)
                    return false;
                if (m->isVirtual())
                    return put(static_cast<uint64_t>(tablePlace(m) + 1) << 16 | static_cast<uint64_t>(tableAt(m->getParent())) << 32, 8);
                return cxxAddress(oldName(ctx, m), a) && put(0xFFFF0000u | static_cast<uint64_t>(a) << 32, 8);
            }
            Expr::EvalResult r;
            if (e->isValueDependent() || !evaluates(e, r, ctx) || r.HasSideEffects)
                return false;
            if (r.Val.isInt())
                return put(static_cast<uint64_t>(ival(r.Val.getInt())), sizeOf(t));
            if (r.Val.isFloat() && isFloat(t))
            {
                bool lost = false;
                llvm::APFloat x = r.Val.getFloat();
                x.convert(llvm::APFloat::IEEEsingle(), llvm::APFloat::rmNearestTiesToEven, &lost);
                return put(x.bitcastToAPInt().getZExtValue(), 4);
            }
            if (r.Val.isLValue() && t->isPointerType())
            {
                uint32_t a = 0;
                if (const auto *d = r.Val.getLValueBase().dyn_cast<const ValueDecl *>())
                    a = static_cast<uint32_t>(global(d).offset);
                else if (const auto *x = r.Val.getLValueBase().dyn_cast<const Expr *>())
                {
                    if (!isa<StringLiteral>(x))
                        return false;
                    a = static_cast<uint32_t>(literal(llvm::cast<StringLiteral>(x)).offset);
                }
                return put(a + static_cast<uint32_t>(r.Val.getLValueOffset().getQuantity()), 4);
            }
            return false;
        }
        static const CXXMethodDecl *memberOf(const Expr *e) // &cClass::function, through its casts
        {
            e = bare(e);
            while (const auto *c = dyn_cast<CastExpr>(e))
                e = bare(c->getSubExpr());
            const auto *u = dyn_cast<UnaryOperator>(e);
            const auto *d = u && u->getOpcode() == UO_AddrOf ? dyn_cast<DeclRefExpr>(bare(u->getSubExpr())) : nullptr;
            return d ? dyn_cast<CXXMethodDecl>(d->getDecl()) : nullptr;
        }
        void clears(const Addr &a, uint32_t bytes) // more than 8 bytes of zeros: gcc calls memset (clear_storage)
        {
            uint32_t target = 0;
            if (!cxxAddress("memset", target))
                no("no address for memset");
            line("c.call(" + hex(target) + "u, " + raMark(target) + ", {I(" + a.text() + "), I(0), I(" + std::to_string(bytes) + ")}); // memset");
            ++calls;
        }
        bool constantBlock(const Addr &a, QualType t, const Expr *e) // one gcc copies from its constants
        {
            std::vector<uint8_t> bytes(sizeOf(t));
            if (bytes.size() <= 64u || !bytesOf(e, t, bytes, 0))
                return false;
            const string want(bytes.begin(), bytes.end());
            size_t at = g_constants.find(want);
            while (at != string::npos && at % 8u)
                at = g_constants.find(want, at + 1u);
            if (at == string::npos)
                no("a constant block that isn't there");
            line("c.copy(" + a.text() + ", " + hex(g_constantsAt + at) + "u, " + hex(bytes.size()) + "u);");
            return true;
        }

        // ---- class values ----
        void construct(const Addr &a, QualType t, const Expr *e) // the value of e, made at a
        {
            e = bare(e);
            t = t.getCanonicalType();
            if (isa<InitListExpr>(e) && constantBlock(a, t, e))
                return;
            if (const auto *s = dyn_cast<StringLiteral>(e)) // char a[128] = "...": the text from the constants, zeros after it
            {
                const uint32_t n = std::min(static_cast<uint32_t>(s->getByteLength()) + 1u, sizeOf(t)), rest = sizeOf(t) - n;
                line("c.copy(" + a.text() + ", " + literal(s).text() + ", " + hex(n) + "u);");
                if (rest != 0u)
                    clears(Addr{a.base, a.offset + n}, rest);
                return;
            }
            if (t->isMemberFunctionPointerType())
            {
                if (memberOf(e))
                {
                    std::vector<uint8_t> b(8);
                    if (!bytesOf(e, t, b, 0))
                        no("a member pointer's function");
                    line("c.put32(" + a.text() + ", " + hex(b[0] | b[1] << 8 | b[2] << 16 | static_cast<uint32_t>(b[3]) << 24) + "u);");
                    line("c.put32(" + Addr{a.base, a.offset + 4}.text() + ", " + hex(b[4] | b[5] << 8 | b[6] << 16 | static_cast<uint32_t>(b[7]) << 24) + "u); // " + memberOf(e)->getNameAsString());
                    return;
                }
                while (const auto *c = dyn_cast<CastExpr>(e))
                    if (c->getCastKind() == CK_LValueToRValue)
                        return copy(a, lvalue(c->getSubExpr()).at, t);
                    else if (c->getCastKind() == CK_NullToMemberPointer)
                        return line("c.zero(" + a.text() + ", 8u);");
                    else
                        e = bare(c->getSubExpr());
                no("a member pointer's value");
            }
            if (const auto *c = dyn_cast<CastExpr>(e); c && !e->isGLValue())
                switch (c->getCastKind())
                {
                case CK_NoOp:
                case CK_ConstructorConversion:
                case CK_UserDefinedConversion:
                    return construct(a, t, c->getSubExpr());
                case CK_LValueToRValue:
                    return copy(a, lvalue(c->getSubExpr()).at, t);
                default:
                    no(string("class cast ") + c->getCastKindName());
                }
            if (const auto *x = dyn_cast<CXXConstructExpr>(e))
            {
                if (t->isArrayType())
                    return constructArray(a, t, x);
                const CXXConstructorDecl *d = x->getConstructor();
                if (x->isElidable() && x->getNumArgs() == 1u)
                    if (const auto *m = dyn_cast<MaterializeTemporaryExpr>(bareCast(x->getArg(0))))
                        return construct(a, t, m->getSubExpr());
                if (d->isCopyConstructor() && d->isTrivial())
                    return copy(a, addressOfValue(x->getArg(0)), t);
                if (d->isDefaultConstructor() && d->isTrivial())
                {
                    if (x->requiresZeroInitialization())
                        line("c.zero(" + a.text() + ", " + hex(sizeOf(t)) + "u);");
                    return;
                }
                std::vector<const Expr *> args(x->arg_begin(), x->arg_end());
                cxxCall(d, {}, &a, args, false, nullptr);
                return;
            }
            if (const auto *x = dyn_cast<CallExpr>(e))
            {
                callOf(x, false, &a);
                return;
            }
            if (const auto *x = dyn_cast<ConditionalOperator>(e))
            {
                const string test = condition(x->getCond());
                const string pa = apart([&] { construct(a, t, x->getTrueExpr()); }), pb = apart([&] { construct(a, t, x->getFalseExpr()); });
                line("if (" + branch(test) + ")");
                line("{");
                out += pa;
                line("}");
                line("else");
                line("{");
                out += pb;
                line("}");
                return;
            }
            if (isa<InitListExpr>(e))
                return initialize(a, t, e);
            if (isa<CXXScalarValueInitExpr>(e) || isa<ImplicitValueInitExpr>(e))
                return line("c.zero(" + a.text() + ", " + hex(sizeOf(t)) + "u);");
            if (const auto *b = dyn_cast<BinaryOperator>(e); b && b->getOpcode() == BO_Comma)
            {
                effect(b->getLHS());
                return construct(a, t, b->getRHS());
            }
            if (e->isGLValue() || isa<MemberExpr>(e))
                return copy(a, lvalue(e).at, t);
            no(string("class value ") + e->getStmtClassName());
        }
        static const Expr *bareCast(const Expr *e)
        {
            e = bare(e);
            while (const auto *c = dyn_cast<ImplicitCastExpr>(e))
            {
                if (c->getCastKind() != CK_NoOp)
                    break;
                e = bare(c->getSubExpr());
            }
            return e;
        }
        void copy(const Addr &to, const Addr &from, QualType t)
        {
            if (const auto *r = t.getCanonicalType()->getAsCXXRecordDecl(); r && r->isEmpty()) // nothing in it: nothing is copied (3127B0)
                return;
            line(blockCopy(to, from, t));
        }
        // a = b by address, as gcc's own member functions do it: an array element by element in a loop, a class by its operator= or member by member
        void assignValue(QualType t, const Addr &to, const Addr &from)
        {
            t = t.getCanonicalType();
            if (const auto *a = ctx.getAsConstantArrayType(t))
            {
                const QualType e = a->getElementType().getCanonicalType();
                const uint64_t n = a->getSize().getZExtValue();
                const auto *r = ctx.getBaseElementType(t)->getAsCXXRecordDecl();
                if (!r || r->hasTrivialCopyAssignment())
                {
                    uint64_t rounds = 0, times = 1;
                    for (QualType x = t; const auto *y = ctx.getAsConstantArrayType(x); x = y->getElementType())
                        rounds += times * (y->getSize().getZExtValue() - 1u), times *= y->getSize().getZExtValue();
                    return line("c.copyArray(" + to.text() + ", " + from.text() + ", " + hex(sizeOf(t)) + "u, " + std::to_string(rounds) + "u);");
                }
                const int k = loops++;
                const string x = temp(ctx.UnsignedIntTy), y = temp(ctx.UnsignedIntTy), left = temp(ctx.IntTy);
                line(x + " = " + to.text() + ";");
                line(y + " = " + from.text() + ";");
                line(left + " = " + std::to_string(n - 1u) + ";");
                line("for (;;)");
                open();
                assignValue(e, Addr{x, 0}, Addr{y, 0});
                line(x + " += " + std::to_string(sizeOf(e)) + "u;");
                line(y + " += " + std::to_string(sizeOf(e)) + "u;");
                line("if (--" + left + " == -1) break;");
                backEdge(k, "", 'd');
                return close();
            }
            const auto *r = t->getAsCXXRecordDecl();
            if (!r)
                return line(store(to, t, load(from, t)) + ";");
            if (r->hasTrivialCopyAssignment())
                return copy(to, from, t);
            for (const CXXMethodDecl *m : r->methods())
                if (m->isCopyAssignmentOperator() && !m->isImplicit())
                {
                    const FunctionDecl *body = nullptr;
                    uint32_t at = 0;
                    if (inPlace(m, body))
                    {
                        std::vector<Given> given{{{to.text(), to.fixed()}, ctx.UnsignedIntTy, out.size(), false, 4, nullptr, true}, {{from.text(), from.fixed()}, ctx.UnsignedIntTy, out.size(), false, 4, nullptr, true}};
                        cxxInline(body, given, 1, false, {});
                        return;
                    }
                    if (!cxxAddress(oldName(ctx, m), at))
                        no("no address for an operator=");
                    line("c.call(" + hex(at) + "u, " + raMark(at) + ", {I(" + to.text() + "), I(" + from.text() + ")}); // " + oldName(ctx, m));
                    ++calls;
                    return;
                }
            const ASTRecordLayout &l = ctx.getASTRecordLayout(r);
            for (const auto &b : r->bases())
                if (const auto *x = b.getType()->getAsCXXRecordDecl())
                {
                    const int64_t at = l.getBaseClassOffset(x).getQuantity();
                    assignValue(b.getType(), Addr{to.base, to.offset + at}, Addr{from.base, from.offset + at});
                }
            for (const FieldDecl *f : r->fields())
            {
                if (f->isBitField())
                    no("a bit field in a class assigned by its members");
                const int64_t at = static_cast<int64_t>(l.getFieldOffset(f->getFieldIndex()) / 8u);
                assignValue(f->getType(), Addr{to.base, to.offset + at}, Addr{from.base, from.offset + at});
            }
        }
        // Every element by the constructor: gcc counts down, tested at the end.
        void constructArray(const Addr &a, QualType t, const CXXConstructExpr *x)
        {
            const CXXConstructorDecl *d = x->getConstructor();
            if (d->isTrivial())
                return;
            uint64_t n = 1;
            QualType e = t;
            while (const auto *c = ctx.getAsConstantArrayType(e))
                n *= c->getSize().getZExtValue(), e = c->getElementType();
            if (x->getNumArgs() != 0u)
                no("an array constructed with arguments");
            each(a, n, sizeOf(e), false, [&](const Addr &at) { cxxCall(d, {}, &at, {}, false, nullptr); });
        }
        template <class F>
        void each(const Addr &a, uint64_t n, uint32_t size, bool backward, F f)
        {
            if (n == 0u)
                return;
            const int k = loops++;
            const string at = temp(ctx.UnsignedIntTy), left = temp(ctx.IntTy);
            const Addr first = backward ? Addr{a.base, a.offset + static_cast<int64_t>((n - 1u) * size)} : a;
            line(at + " = " + first.text() + ";");
            line(left + " = " + std::to_string(n - 1u) + ";");
            line("for (;;)");
            open();
            f(Addr{at, 0});
            line(at + (backward ? " -= " : " += ") + std::to_string(size) + "u;");
            line("if (--" + left + " == -1) break;");
            backEdge(k, "", 'd');
            close();
        }

        // ---- calls ----
        // The calls in an assignment's left side come before those in its right one (expr.c, preexpand_calls).
        std::map<const CallExpr *, Val> aheads;
        struct Ahead
        {
            std::map<const CallExpr *, Val> &all, was;
            explicit Ahead(Translator &t) : all(t.aheads), was(t.aheads) {}
            ~Ahead() { all = was; }
        };
        void ahead(const Expr *e)
        {
            e = e->IgnoreParens();
            if (const auto *c = dyn_cast<CallExpr>(e); c && !aheads.count(c))
            {
                if (c->getType()->isRecordType() || c->getType()->isVoidType() || (c->getDirectCallee() && c->getDirectCallee()->getBuiltinID() != 0))
                    return;
                const Val v = keep(callOf(c, true, nullptr), c->isGLValue() ? ctx.UnsignedIntTy : c->getType().getCanonicalType());
                aheads[c] = v;
                return;
            }
            if (isa<ConditionalOperator>(e) || (isa<BinaryOperator>(e) && llvm::cast<BinaryOperator>(e)->isLogicalOp()))
                return;
            for (const Stmt *x : e->children())
                if (const auto *y = dyn_cast_or_null<Expr>(x))
                    ahead(y);
        }
        Val callOf(const CallExpr *c, bool used, const Addr *to) // to: where a class value goes
        {
            if (const auto *gone = dyn_cast<CXXPseudoDestructorExpr>(c->getCallee()->IgnoreParens())) // p->~T() of a type without one
            {
                effect(gone->getBase());
                return {};
            }
            if (const auto it = aheads.find(c); it != aheads.end())
                return it->second;
            const FunctionDecl *f = c->getDirectCallee();
            std::vector<const Expr *> args(c->arg_begin(), c->arg_end());
            const QualType t = c->getType().getCanonicalType();
            if (const auto *b = dyn_cast<BinaryOperator>(c->getCallee()->IgnoreParens()); b && b->isPtrMemOp())
                return throughMember(c, b, used, to);
            if (!f)
                return cxxCall(nullptr, c, nullptr, args, used, to);
            if (f->getBuiltinID() != 0 || f->getNameAsString().rfind("__builtin_", 0) == 0 || f->getNameAsString() == "memcpy" || f->getNameAsString() == "fabsf" || f->getNameAsString() == "strcpy" || f->getNameAsString() == "sqrtf")
                if (uint32_t a = 0; !cxxAddress(oldName(ctx, f), a) || !targets.count(a) || f->getNameAsString() == "sqrtf") // (its call is for a NaN, which the EE has none of)
                    return builtin(c, f->getNameAsString(), used);
            if (f->getNameAsString() == "km_assign")
            {
                const Addr a = keep(addressOfValue(args[0])), b = keep(addressOfValue(args[1]));
                assignValue(f->getParamDecl(0)->getType()->getPointeeType(), a, b);
                return {};
            }
            if (f->getNameAsString() == "km_zero16")
            {
                line("c.zero(" + pointer(args[0]).text() + ", 0x10u);");
                return {};
            }
            if (f->getNameAsString().rfind("km_", 0) == 0 && !f->hasBody()) // a rule of ours (edits.txt)
                return hostCall(c, f->getNameAsString(), used);
            if (const auto *m = dyn_cast<CXXMethodDecl>(f); m && !m->isStatic())
            {
                const Expr *object = nullptr;
                bool table = false;
                if (const auto *x = dyn_cast<CXXMemberCallExpr>(c))
                {
                    object = x->getImplicitObjectArgument();
                    const auto *e = dyn_cast<MemberExpr>(c->getCallee()->IgnoreParens());
                    table = m->isVirtual() && e && !e->hasQualifier() && !fixedType(object);
                }
                else if (!args.empty())
                {
                    object = args[0];
                    args.erase(args.begin());
                    table = m->isVirtual() && !fixedType(object);
                }
                if (!object)
                    no("a method without an object");
                if (m->isCopyAssignmentOperator() && m->isTrivial())
                {
                    const Addr a = keep(objectOf(object));
                    copy(a, addressOfValue(args[0]), ctx.getRecordType(m->getParent()));
                    return {a.text(), a.fixed()};
                }
                return cxxCall(m, nullptr, nullptr, args, used, to, object, table);
            }
            if (isa<CXXOperatorCallExpr>(c) && isa<CXXMethodDecl>(f) && !args.empty())
                args.erase(args.begin());
            (void)t;
            return cxxCall(f, nullptr, nullptr, args, used, to);
        }
        bool fixedType(const Expr *e) const // an object, not a pointer's or a reference's: its class is known
        {
            e = bare(e);
            while (const auto *c = dyn_cast<CastExpr>(e))
                if (upward(c) || c->getCastKind() == CK_NoOp)
                    e = bare(c->getSubExpr());
                else
                    break;
            if (const auto *d = dyn_cast<DeclRefExpr>(e))
                return d->getDecl()->getType()->isRecordType();
            if (const auto *m = dyn_cast<MemberExpr>(e))
                return m->getMemberDecl()->getType()->isRecordType();
            if (const auto *a = dyn_cast<ArraySubscriptExpr>(e))
                return fixedElement(a);
            return isa<MaterializeTemporaryExpr>(e) || isa<CXXConstructExpr>(e);
        }
        static bool fixedElement(const ArraySubscriptExpr *a)
        {
            const auto *c = dyn_cast<ImplicitCastExpr>(a->getBase()->IgnoreParens());
            return c && c->getCastKind() == CK_ArrayToPointerDecay;
        }
        struct Given // an argument worked out
        {
            Val v;
            QualType t;
            size_t mark = 0;
            bool plain = false; // a plain read: gcc leaves it until the call
            uint32_t bytes = 4;
            const Expr *e = nullptr;
            bool address = false; // of an object
        };
        Given give(const Expr *e, QualType param, bool inlined)
        {
            Given g;
            g.e = e;
            param = param.isNull() ? e->getType().getCanonicalType() : param.getCanonicalType();
            if (param->isReferenceType())
            {
                const Addr a = addressOfValue(e);
                g.v = {a.text(), a.fixed()}, g.t = ctx.UnsignedIntTy, g.address = true, g.plain = plainObject(e);
            }
            else if (block(param))
            {
                const uint32_t n = sizeOf(param);
                if (inlined || inMemory(ctx, param) || n > 8u)
                {
                    const uint32_t at = object(n, "a class value handed over");
                    const Addr a = objectAddr(at);
                    construct(a, param, e);
                    g.v = {a.text(), true}, g.t = ctx.UnsignedIntTy, g.address = true;
                }
                else
                {
                    const Expr *x = bare(e);
                    if (const auto *k = dyn_cast<CXXConstructExpr>(x); k && k->getNumArgs() == 1u && k->getConstructor()->isCopyConstructor() && k->getConstructor()->isTrivial())
                        x = bareCast(k->getArg(0));
                    const Addr a = addressOfValue(x);
                    if (n != 4u && n != 8u)
                        no("record argument");
                    g.t = n == 4u ? ctx.UnsignedIntTy : ctx.UnsignedLongLongTy;
                    g.v = {load(a, g.t)};
                }
            }
            else
            {
                if (isDouble(param) || isDouble(e->getType()))
                    no("double");
                g.v = value(e), g.t = param;
                g.bytes = param->isIntegralOrEnumerationType() ? sizeOf(param) : 4u;
                g.plain = plainLoad(e) && g.bytes >= 4u; // (a narrow one is widened when its turn comes, so read)
            }
            g.mark = out.size();
            return g;
        }
        bool plainObject(const Expr *e) const // an object's address that is a plain read
        {
            e = bare(e);
            if (e->getType()->isPointerType())
                return plainLoad(e);
            if (const auto *c = dyn_cast<CastExpr>(e); c && (c->getCastKind() == CK_NoOp || upward(c)))
                return plainObject(c->getSubExpr());
            return e->isGLValue() && firstOf(e);
        }
        bool inRegisters(const Expr *e) const // variables, numbers and their sums
        {
            e = e->IgnoreParenCasts();
            if (const auto *b = dyn_cast<BinaryOperator>(e))
                return (b->getOpcode() == BO_Add || b->getOpcode() == BO_Sub) && inRegisters(b->getLHS()) && inRegisters(b->getRHS());
            const auto *d = dyn_cast<DeclRefExpr>(e);
            const auto *v = d ? dyn_cast<VarDecl>(d->getDecl()) : nullptr;
            return isa<IntegerLiteral>(e) || (v && v->hasLocalStorage() && !v->getType()->isReferenceType() && !addressTaken.count(v));
        }
        bool sumPointer(const Expr *e) const // a pointer read, as one to a base of its class too
        {
            e = e->IgnoreParens();
            while (const auto *c = dyn_cast<CastExpr>(e))
            {
                if (c->getCastKind() != CK_NoOp && !upward(c))
                    break;
                e = c->getSubExpr()->IgnoreParens();
            }
            return plainLoad(e);
        }
        bool sumObject(const Expr *e) const // ... or one with a number added to it: p->a.b
        {
            e = bare(e);
            if (const auto *c = dyn_cast<CastExpr>(e); c && (c->getCastKind() == CK_NoOp || upward(c)))
                return sumObject(c->getSubExpr());
            if (const auto *m = dyn_cast<MemberExpr>(e); m && isa<FieldDecl>(m->getMemberDecl()))
                return m->isArrow() ? sumPointer(m->getBase()) : sumObject(m->getBase());
            if (const auto *a = dyn_cast<ArraySubscriptExpr>(e); a && inRegisters(a->getIdx())) // p[i + 1]: a register times the size, and a number
                return plainLoad(a->getBase());
            return plainObject(e);
        }
        // p->q->r, a plain read whose address takes a read itself: p->q is in a register at its turn, only the last read waits
        static bool addressRead(const string &s, size_t &from, size_t &n)
        {
            const size_t read = s.find("c."), open = read == string::npos ? read : s.find('(', read);
            if (open == string::npos)
                return false;
            from = open + 1u;
            int depth = 1;
            size_t end = from;
            for (; end < s.size() && depth != 0; ++end)
                depth += s[end] == '(' ? 1 : s[end] == ')' ? -1 : 0;
            n = end - 1u - from;
            return depth == 0 && s.find("c.", from) < from + n;
        }
        void settle(std::vector<Given> &all) // in order, but a plain read waits until all are done (knob args: every one waits)
        {
            for (size_t i = all.size(); !knob("args") && i-- > 0;)
                if (size_t from = 0, n = 0; !all[i].v.fixed && all[i].mark != out.size() && (!all[i].plain || addressRead(all[i].v.s, from, n)))
                {
                    const size_t before = out.size();
                    if (all[i].plain)
                        all[i].v.s.replace(from, n, freeze(Val{all[i].v.s.substr(from, n)}, ctx.UnsignedIntTy, all[i].mark).s);
                    else
                        all[i].v = freeze(all[i].v, all[i].t, all[i].mark);
                    for (size_t k = i + 1; k < all.size(); ++k)
                        all[k].mark += out.size() - before;
                }
        }
        // f: whom (null: through c's pointer). at: a constructor's place. object: whose method; table: through its class's table.
        static bool steps(const Stmt *s)
        {
            if (const auto *u = dyn_cast<UnaryOperator>(s); u && u->isIncrementDecrementOp())
                return true;
            return std::any_of(s->child_begin(), s->child_end(), [](const Stmt *x) { return x && steps(x); });
        }
        Val cxxCall(const FunctionDecl *f, const CallExpr *c, const Addr *at, const std::vector<const Expr *> &args, bool used, const Addr *to, const Expr *object = nullptr, bool table = false, const string &how = "")
        {
            uint32_t target = 0;
            const string name = f ? oldName(ctx, f) : "";
            const bool known = f && cxxAddress(name, target);
            const FunctionDecl *body = nullptr;
            if (f && table && !indirectThere() && known && targets.count(target)) // gcc knew its class
                table = false;
            const bool inlined = f && !table && inPlace(f, body);
            const auto *type = f ? f->getType()->getAs<FunctionProtoType>() : c->getCallee()->getType()->getPointeeType()->getAs<FunctionProtoType>();
            if (!type)
                no("a function without a prototype");
            const QualType result = type->getReturnType().getCanonicalType();
            std::vector<Given> given;
            bool direct_ = false; // the object's address is a read, nothing added to it
            Addr through;
            if (!f)
            {
                through = pointer(c->getCallee());
                if (std::any_of(args.begin(), args.end(), [](const Expr *e) { return steps(e); })) // f[p->n](p++): the p from before
                    through = keep(through);
            }
            // a class value's place first, then the object
            string value;
            Addr where;
            const bool memory = inMemory(ctx, result);
            if (memory || (result->isRecordType() && inlined))
            {
                where = to ? *to : objectAddr(object_(result));
                if (!inlined)
                    given.push_back({{where.text(), true}, ctx.UnsignedIntTy, out.size()});
            }
            if (at)
                given.push_back({{at->text(), at->fixed()}, ctx.UnsignedIntTy, out.size(), false, 4, nullptr, true});
            if (object)
            {
                Addr a = objectOf(object);
                if (table)
                    a = keep(a);
                given.push_back({{a.text(), a.fixed()}, ctx.UnsignedIntTy, out.size(), plainObject(object), 4, object, true});
                direct_ = a.offset == 0 && plainObject(object);
            }
            const size_t first = given.size();
            size_t some = args.size();
            for (const CXXRecordDecl *r; !inlined && some != 0u && some <= type->getNumParams() && (r = type->getParamType(static_cast<unsigned>(some - 1u))->getAsCXXRecordDecl()) && r->isEmpty() && !r->hasUserDeclaredConstructor();)
                --some; // an object with nothing in it as the last argument (sort's order): a byte nothing has written, which nobody looks at
            for (size_t i = 0; i < some; ++i)
                given.push_back(give(args[i], i < type->getNumParams() ? type->getParamType(static_cast<unsigned>(i)) : QualType(), inlined));
            if (!how.empty())
                given.push_back({{how, true}, ctx.IntTy, out.size()});
            // An inline function's arguments go into registers one after the other (integrate.c, expand_inline_function): but those of a parameter that
            // doesn't change, `this` too, stay a read until all are done, unless a class value is made and the read is all there is to them.
            for (size_t i = 0; inlined && i < given.size(); ++i)
            {
                const size_t n = i - first;
                const bool fixed = i < first ? object && i + 1u == first : n < body->getNumParams() && body->getParamDecl(static_cast<unsigned>(n))->getType().isConstQualified();
                given[i].plain = (given[i].plain || (i < first && object && sumObject(object))) && fixed && !(result->isRecordType() && (i >= first || direct_));
            }
            settle(given);
            if (inlined)
                return cxxInline(body, given, first, used, where);
            if (f && !known && !table)
                no("no address for " + name);
            string ints, floats;
            int ni = 0, nf = 0, onStack = 0;
            string vt;
            if (table)
            {
                const auto *m = llvm::cast<CXXMethodDecl>(f);
                const size_t self = memory ? 1u : 0u;
                const int k = tablePlace(m);
                const string obj = given[self].v.s;
                vt = temp(ctx.UnsignedIntTy);
                line(vt + " = c.u32(" + Addr{obj, tableAt(m->getParent())}.text() + "); // the table of " + m->getParent()->getNameAsString());
                given[self].v = {br(obj) + " + static_cast<uint32_t>(c.s16(" + Addr{vt, 8 * k}.text() + "))"};
                through = {"c.u32(" + Addr{vt, 8 * k + 4}.text() + ")", 0};
            }
            for (const Given &g : given)
            {
                if (isFloat(g.t) ? nf >= 8 : ni >= 8)
                    line(store(Addr{"sp", 8 * onStack++}, g.t->isIntegralOrEnumerationType() && sizeOf(g.t) < 4u ? ctx.IntTy : g.t, g.v.s) + ";");
                else if (isFloat(g.t))
                    floats += (nf++ ? ", " : "") + g.v.s;
                else
                    ints += (ni++ ? ", " : "") + string(g.bytes == 1u ? "I8(" : g.bytes == 2u ? "I16(" : "I(") + g.v.s + ")";
            }
            const bool tail = f && !table && facts.tails.count(target) != 0u;
            if (tail && (targets.count(target) || onStack))
                no("a jump out of the function");
            if (tail)
                tailsMade.insert(target);
            const bool direct = f && !table;
            string s = (tail ? "c.tail(" + hex(target) + "u" : (direct ? "c.call(" + hex(target) + "u" : "c.callAt(" + through.text()) + ", " + raMark(direct ? target : 0u)) + ", {" + ints + "}" + (nf ? ", {" + floats + "}" : onStack ? ", {}" : "") + (onStack ? ", " + std::to_string(onStack) : "") + ")";
            (tail ? tails : direct ? calls : indirectCalls)++;
            if (!tail && direct && target == facts.address)
            {
                if (onStack)
                    no("a call of itself with arguments on the stack");
                char own[16];
                std::snprintf(own, sizeof(own), "f%06X", target);
                line("c.toItself(" + raMark(target) + ", {" + ints + "}" + (nf ? ", {" + floats + "}" : "") + ");");
                line(string(own) + "(env, ctx);");
                s = "c.fromItself()";
            }
            line(s + ";" + (f ? " // " + name : ""));
            if (memory)
                return {where.text(), true};
            if (result->isRecordType()) // a few plain bytes, in the register
            {
                const Addr a = to ? *to : objectAddr(object_(result));
                const uint32_t n = sizeOf(result);
                if (n > 8u)
                {
                    line("c.put64(" + a.text() + ", c.v0());");
                    line("c.put" + std::to_string(n * 8u - 64u) + "(" + Addr{a.base, a.offset + 8}.text() + ", ee::u64(ctx, 3));");
                    if (n != 16u && n != 12u)
                        no("record result");
                    return {a.text(), true};
                }
                if (n != 8u && n != 4u && n != 2u && n != 1u)
                    no("record result");
                line("c.put" + std::to_string(n * 8u) + "(" + a.text() + ", c.v0());");
                return {a.text(), true};
            }
            if (!used || result->isVoidType() || (f && (isa<CXXConstructorDecl>(f) || isa<CXXDestructorDecl>(f))))
                return {};
            if (isDouble(result))
                no("double");
            const QualType as = result->isReferenceType() ? ctx.UnsignedIntTy : result;
            const string r = temp(as);
            line(r + " = " + (isFloat(as) ? string("c.f0()") : "static_cast<" + this->type(as) + ">(c.v0())") + ";");
            return {r, true};
        }
        // Does gcc put f's body in place of a call here? An inline function it has read before the one that calls it; while an inline method's own body
        // is being read, those further down in the class are calls (cVec's normalize calls magnitude, everyone else has it in place).
        bool inPlace(const FunctionDecl *f, const FunctionDecl *&body) const
        {
            if (!f->hasBody(body) || !body->isInlined() || f->isVariadic())
                return false;
            uint32_t target = 0;
            if (!cxxAddress(oldName(ctx, f), target) || !(targets.count(target) || facts.tails.count(target)))
                return true; // it isn't called in the original
            if (knob("calls"))
                return false;
            const FunctionDecl *here = inlines.empty() ? fn : inlines.back().fn;
            if (body->isImplicit() || body->isTemplateInstantiation() || isa<ClassTemplateSpecializationDecl>(body->getDeclContext()))
                return true;
            return ctx.getSourceManager().isBeforeInTranslationUnit(body->getBody()->getBeginLoc(), here->getBody()->getBeginLoc()) && body != here;
        }
        uint32_t object_(QualType t) { return object(sizeOf(t), "a class value"); }
        bool indirectThere() const
        {
            return std::any_of(facts.jumps.begin(), facts.jumps.end(), [](const Jump &j) { return j.target == 0u; });
        }
        // (x->*p)(...): the function in p, or in x's table
        Val throughMember(const CallExpr *c, const BinaryOperator *b, bool used, const Addr *to)
        {
            const auto *mp = b->getRHS()->getType()->getAs<MemberPointerType>();
            const auto *type = mp->getPointeeType()->getAs<FunctionProtoType>();
            const QualType result = type->getReturnType().getCanonicalType();
            if (result->isRecordType())
                no("a class value from a member pointer's call");
            const Addr x = keep(b->getOpcode() == BO_PtrMemI ? pointer(b->getLHS()) : objectOf(b->getLHS()));
            const Expr *p = bare(b->getRHS());
            while (const auto *k = dyn_cast<CastExpr>(p))
            {
                if (k->getCastKind() == CK_BaseToDerivedMemberPointer || k->getCastKind() == CK_DerivedToBaseMemberPointer)
                {
                    const auto *of = k->getSubExpr()->getType()->getAs<MemberPointerType>()->getClass()->getAsCXXRecordDecl(), *as = k->getType()->getAs<MemberPointerType>()->getClass()->getAsCXXRecordDecl();
                    if (k->getCastKind() == CK_DerivedToBaseMemberPointer)
                        std::swap(of, as);
                    for (const CXXBaseSpecifier *s : k->path())
                    {
                        (void)as;
                        if (!s->getType()->getAsCXXRecordDecl())
                            no("a member pointer's cast");
                    }
                }
                else if (k->getCastKind() != CK_LValueToRValue && k->getCastKind() != CK_NoOp && k->getCastKind() != CK_ReinterpretMemberPointer)
                    no(string("a member pointer's ") + k->getCastKindName());
                p = bare(k->getSubExpr());
            }
            const Addr at = keep(lvalue(p).at);
            std::vector<Given> given{{{x.text(), x.fixed()}, ctx.UnsignedIntTy, out.size()}};
            for (unsigned i = 0; i < c->getNumArgs(); ++i)
                given.push_back(give(c->getArg(i), i < type->getNumParams() ? type->getParamType(i) : QualType(), false));
            settle(given);
            const auto *of = mp->getClass()->getAsCXXRecordDecl();
            const bool tables = !of || !of->hasDefinition() || of->isPolymorphic(); // else gcc knows that none of its functions is virtual
            const string index = tables ? temp(ctx.IntTy) : "", self = temp(ctx.UnsignedIntTy), fun = temp(ctx.UnsignedIntTy);
            if (tables)
                line(index + " = c.s16(" + Addr{at.base, at.offset + 2}.text() + ");");
            line(self + " = " + given[0].v.s + " + static_cast<uint32_t>(c.s16(" + at.text() + "));");
            if (tables)
            {
                line("if (" + branch(index + " >= 0") + ") // virtual");
                open();
                const string vt = temp(ctx.UnsignedIntTy);
                line(vt + " = c.u32(" + given[0].v.s + " + static_cast<uint32_t>(c.s16(" + Addr{at.base, at.offset + 4}.text() + "))) + static_cast<uint32_t>(" + index + " - 1) * 8u;");
                line(self + " += static_cast<uint32_t>(c.s16(" + vt + "));");
                line(fun + " = c.u32(" + Addr{vt, 4}.text() + ");");
                close();
                line("else");
            }
            line((tables ? "    " : "") + fun + " = c.u32(" + Addr{at.base, at.offset + 4}.text() + ");");
            string ints = "I(" + self + ")", floats;
            int ni = 1, nf = 0;
            for (size_t i = 1; i < given.size(); ++i)
            {
                const Given &g = given[i];
                if (isFloat(g.t))
                    floats += (nf++ ? ", " : "") + g.v.s;
                else
                    ints += ", " + string(g.bytes == 1u ? "I8(" : g.bytes == 2u ? "I16(" : "I(") + g.v.s + ")", ++ni;
            }
            if (ni > 8 || nf > 8)
                no("a member pointer's call with arguments on the stack");
            ++indirectCalls;
            line("c.callAt(" + fun + ", " + raMark(0u) + ", {" + ints + "}" + (nf ? ", {" + floats + "}" : "") + ");");
            (void)to;
            if (!used || result->isVoidType())
                return {};
            const QualType as = result->isReferenceType() ? ctx.UnsignedIntTy : result;
            const string r = temp(as);
            line(r + " = " + (isFloat(as) ? string("c.f0()") : "static_cast<" + this->type(as) + ">(c.v0())") + ";");
            return {r, true};
        }
        // An inline function's body in place of its call.
        Val cxxInline(const FunctionDecl *f, std::vector<Given> &given, size_t first, bool used, const Addr &where)
        {
            int deep = 0;
            for (const Inline &i : inlines)
                deep += i.fn == f;
            if (deep)
                no("recursive inline");
            const std::map<const VarDecl *, string> savedParams = params, savedBy = byAddress;
            const std::map<const VarDecl *, uint32_t> savedSlots = slots;
            const std::map<const Decl *, string> savedNames = names;
            const std::set<const VarDecl *> savedTaken = addressTaken;
            struct P
            {
                const ParmVarDecl *p;
                string n;
            };
            std::vector<P> fresh;
            Holds learnt, soon;
            Self self;
            const auto *m = dyn_cast<CXXMethodDecl>(f);
            if (m && !m->isStatic())
            {
                const Given &g = given[first - 1u];
                if (wordy(g.v.s) && g.v.fixed)
                    self.name = g.v.s;
                else
                {
                    self.name = unique("self");
                    decl(ctx.UnsignedIntTy, self.name);
                    line(self.name + " = " + g.v.s + ";");
                }
                if (g.e)
                    self.place = bare(g.e)->getType()->isPointerType() ? leads(g.e) : lies(g.e);
                if (self.place.base.empty() || self.place.memory)
                    self.place = {(self.name[0] == 'o' ? "&" : "") + self.name, 0, {}, false}; // a variable of its own
            }
            for (size_t i = first; i < given.size(); ++i)
            {
                if (i - first >= f->getNumParams())
                    break; // a destructor's how
                const ParmVarDecl *p = f->getParamDecl(static_cast<unsigned>(i - first));
                const QualType t = p->getType().getCanonicalType();
                const Given &g = given[i];
                string n;
                if (g.v.fixed && wordy(g.v.s) && (t->isReferenceType() || t->isRecordType() || (!t->isMemberFunctionPointerType() && !changed(f->getBody(), p) && !takes(f, p))))
                    n = g.v.s; // nothing of its own
                else
                {
                    n = unique(p->getNameAsString().empty() ? "unnamed" : p->getNameAsString());
                    decl(t->isRecordType() ? ctx.UnsignedIntTy : t, n);
                    line(n + " = " + g.v.s + ";");
                }
                fresh.push_back({p, n});
                if (t->isRecordType() || !g.e)
                    continue;
                if (!changed(f->getBody(), p))
                {
                    if (t->isReferenceType())
                    {
                        learnt.place[p] = lies(g.e);
                        if (learnt.place[p].base.empty() && g.v.s[0] == 'o' && wordy(g.v.s))
                            learnt.place[p] = {"&" + g.v.s, 0, {}, false};
                        if (const Known k = known(g.e, true); k.has)
                            learnt.number[p] = k;
                    }
                    else
                    {
                        if (const Known k = known(g.e, true); k.has)
                            learnt.number[p] = fits(k, t);
                        else if (const Known q = fits(known(g.e), t); q.has)
                            soon.number[p] = q;
                        learnt.place[p] = leads(g.e);
                    }
                    if (const Place &q = learnt.place[p]; q.base.empty() || q.memory || std::any_of(q.of.begin(), q.of.end(), [&](const VarDecl *v) { return changed(f->getBody(), v); }))
                    {
                        if (!q.base.empty())
                            soon.place[p] = q;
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
            now.some = savedNow.some, now.cells = savedNow.cells;
            for (const P &p : fresh)
                if (p.p->getType()->isRecordType())
                    byAddress[p.p] = p.n;
                else
                    params[p.p] = p.n;
            if (!self.name.empty())
                selves.push_back(self);
            forgetLocals(f->getBody());
            gather(f);
            Inline in{"", "end" + std::to_string(++labels), f->getReturnType().getCanonicalType(), f, 0u};
            in.where = where;
            if (!in.type->isVoidType() && !in.type->isRecordType())
                in.result = temp(in.type);
            for (const P &p : fresh)
                if (addressTaken.count(p.p) && !p.p->getType()->isRecordType())
                {
                    const QualType t = p.p->getType();
                    stackSlot(p.p, sizeOf(t), 0);
                    line(store(slotAddr(slots[p.p]), t, p.n) + ";");
                }
            inlines.push_back(in);
            const size_t before = out.size();
            open();
            const size_t start = out.size();
            whole(f);
            if (const auto *d = dyn_cast<CXXDestructorDecl>(f))
            {
                if (inlines.back().used)
                    no("a return in a destructor");
                ended(d, given.back().v.s);
            }
            const bool nothing = out.size() == start;
            close();
            if (nothing)
                out.resize(before);
            in.result = inlines.back().result;
            const bool left = inlines.back().used;
            inlines.pop_back();
            if (left)
            {
                --indent;
                line(in.end + ":;");
                ++indent;
            }
            if (!self.name.empty())
                selves.pop_back();
            params = savedParams, byAddress = savedBy, addressTaken = savedTaken;
            always = savedAlways, now = savedNow;
            for (const auto &[v, s] : savedSlots)
                slots[v] = s;
            names = savedNames;
            (void)used;
            if (in.type->isRecordType())
                return {where.text(), true};
            return {in.result, true};
        }
        bool takes(const FunctionDecl *f, const ParmVarDecl *p) // is the parameter's address taken in it?
        {
            const std::set<const VarDecl *> saved = addressTaken;
            gather(f);
            const bool taken = addressTaken.count(p) != 0u;
            addressTaken = saved;
            return taken;
        }
        static const ReturnStmt *lastReturn(const FunctionDecl *f) // the function's last statement: no jump
        {
            const auto *c = dyn_cast_or_null<CompoundStmt>(f->getBody());
            return c && !c->body_empty() ? dyn_cast<ReturnStmt>(c->body_back()) : nullptr;
        }
        void gather(const FunctionDecl *f) // the locals whose address is taken
        {
            if (const auto *k = dyn_cast<CXXConstructorDecl>(f))
                for (const CXXCtorInitializer *i : k->inits())
                    if (i->getInit())
                        collectAddressTaken(i->getInit());
            collectAddressTaken(f->getBody());
        }
        string vtableOf(const CXXRecordDecl *r)
        {
            uint32_t a = 0;
            if (!cxxAddress("_vt$" + className(ctx, r), a))
                no("no address for the table of " + r->getNameAsString());
            return hex(a) + "u";
        }
        const string &self() const
        {
            if (selves.empty())
                no("no this here");
            return selves.back().name;
        }
        // A function's body with what its kind adds to it.
        void whole(const FunctionDecl *f)
        {
            if (const auto *k = dyn_cast<CXXConstructorDecl>(f))
                begun(k);
            if (const auto *d = dyn_cast<CXXDestructorDecl>(f); d && d->getParent()->isPolymorphic() && !d->isImplicit())
                line(store(Addr{self(), tableAt(d->getParent())}, ctx.UnsignedIntTy, vtableOf(d->getParent())) + ";");
            statement(f->getBody());
        }
        void begun(const CXXConstructorDecl *k) // the bases, the table, the members in their order
        {
            const CXXRecordDecl *r = k->getParent();
            if (r->getNumVBases())
                no("a virtual base");
            bool set = !r->isPolymorphic();
            const auto table = [&] {
                if (!set)
                    line(store(Addr{self(), tableAt(r)}, ctx.UnsignedIntTy, vtableOf(r)) + ";");
                set = true;
            };
            const string me = self();
            for (const CXXCtorInitializer *i : k->inits())
            {
                if (i->isBaseInitializer())
                {
                    const CXXRecordDecl *b = i->getBaseClass()->getAsCXXRecordDecl();
                    construct(Addr{me, ctx.getASTRecordLayout(r).getBaseClassOffset(b).getQuantity()}, ctx.getRecordType(b), i->getInit());
                    continue;
                }
                table();
                if (!i->isMemberInitializer())
                    no("an initializer of its own kind");
                const FieldDecl *m = i->getMember();
                const QualType t = m->getType().getCanonicalType();
                const Addr a{me, static_cast<int64_t>(ctx.getFieldOffset(m) / 8u)};
                const Expr *e = bare(i->getInit());
                if (t->isReferenceType())
                    line(store(a, ctx.UnsignedIntTy, addressOfValue(e).text()) + ";");
                else if (block(t))
                    construct(a, t, e);
                else if (m->isBitField())
                    no("a bit-field's initializer");
                else
                    line(store(a, t, value(e).s) + ";");
            }
            table();
        }
        // After a destructor's own body: the members, the bases, and the memory if `how` says so.
        void ended(const CXXDestructorDecl *d, const string &how)
        {
            const CXXRecordDecl *r = d->getParent();
            const string me = self();
            std::vector<const FieldDecl *> fields(r->field_begin(), r->field_end());
            for (size_t i = fields.size(); i-- > 0;)
            {
                QualType t = fields[i]->getType().getCanonicalType();
                uint64_t n = 1;
                while (const auto *a = ctx.getAsConstantArrayType(t))
                    n *= a->getSize().getZExtValue(), t = a->getElementType().getCanonicalType();
                const CXXRecordDecl *x = t->getAsCXXRecordDecl();
                if (!x || x->hasTrivialDestructor())
                    continue;
                const Addr a{me, static_cast<int64_t>(ctx.getFieldOffset(fields[i]) / 8u)};
                const auto one = [&](const Addr &at) { destroy(x, at, fields[i]->getType()->isArrayType() ? "0" : "2"); };
                if (fields[i]->getType()->isArrayType())
                    each(a, n, sizeOf(t), true, one);
                else
                    one(a);
            }
            std::vector<const CXXBaseSpecifier *> bases;
            for (const auto &b : r->bases())
                bases.push_back(&b);
            for (size_t i = bases.size(); i-- > 0;)
                if (const CXXRecordDecl *b = bases[i]->getType()->getAsCXXRecordDecl(); !b->hasTrivialDestructor())
                {
                    destroy(b, Addr{me, ctx.getASTRecordLayout(r).getBaseClassOffset(b).getQuantity()}, i == 0u ? how : "0"); // the first one frees the memory
                    if (i == 0u)
                        return;
                }
            const bool number = how.find_first_not_of("0123456789") == string::npos;
            if (number && std::stoi(how) % 2 == 0)
                return;
            const string made = apart([&] { freeMemory(deleteOf(r), r, me); });
            if (made.empty())
                return;
            if (!number)
                line("if (" + branch("(" + how + " & 1) != 0") + ")");
            line("{");
            out += made;
            line("}");
        }
        const FunctionDecl *deleteOf(const CXXRecordDecl *r) const // its own operator delete, or a base's; null: the global one
        {
            for (const NamedDecl *n : r->lookup(ctx.DeclarationNames.getCXXOperatorName(OO_Delete)))
                if (const auto *f = dyn_cast<FunctionDecl>(n))
                    return f;
            for (const auto &b : r->bases())
                if (const FunctionDecl *f = deleteOf(b.getType()->getAsCXXRecordDecl()))
                    return f;
            return nullptr;
        }
        void destroy(const CXXRecordDecl *r, const Addr &a, const string &how)
        {
            const CXXDestructorDecl *d = r->getDestructor();
            if (!d)
                no("no destructor of " + r->getNameAsString());
            cxxCall(d, nullptr, &a, {}, false, nullptr, nullptr, false, how);
        }
        void freeMemory(const FunctionDecl *f, const CXXRecordDecl *r, const string &p) // operator delete(p [, size])
        {
            uint32_t target = 0;
            const FunctionDecl *body = nullptr;
            if (f && isa<CXXMethodDecl>(f) && f->hasBody(body) && body->isInlined() && !(cxxAddress(oldName(ctx, f), target) && targets.count(target)))
            {
                std::vector<Given> given{{{p, true}, ctx.UnsignedIntTy, out.size()}};
                if (const auto *c = dyn_cast<CompoundStmt>(body->getBody()); c && c->body_empty())
                    return;
                if (f->getNumParams() == 2u)
                    given.push_back({{std::to_string(sizeOf(ctx.getRecordType(r))) + "u", true}, ctx.UnsignedIntTy, out.size()});
                cxxInline(body, given, 0, false, {});
                return;
            }
            if (f && isa<CXXMethodDecl>(f) ? !cxxAddress(oldName(ctx, f), target) : !cxxAddress("__builtin_delete", target))
                no("no address for operator delete");
            line("c.call(" + hex(target) + "u, " + raMark(target) + ", {I(" + p + ")" + (f && f->getNumParams() == 2u ? ", I(" + std::to_string(sizeOf(ctx.getRecordType(r))) + "u)" : "") + "}); // operator delete");
            ++calls;
        }
        Val makeNew(const CXXNewExpr *e)
        {
            const QualType t = e->getAllocatedType().getCanonicalType();
            const FunctionDecl *f = e->getOperatorNew();
            if (e->isArray() && t->getAsCXXRecordDecl() && !t->getAsCXXRecordDecl()->hasTrivialDestructor())
                no("new of an array with destructors");
            string size = std::to_string(sizeOf(t)) + "u", count;
            Expr::EvalResult many;
            bool made_ = false; // ... each element by its constructor
            if (e->isArray())
            {
                const Val n = keep(value(*e->getArraySize()), ctx.UnsignedIntTy);
                count = n.s;
                size = br(n.s) + " * " + size;
                made_ = t->getAsCXXRecordDecl() && !t->getAsCXXRecordDecl()->hasTrivialDefaultConstructor();
                if (made_ && (!(*e->getArraySize())->EvaluateAsInt(many, ctx) || !dyn_cast_or_null<CXXConstructExpr>(e->getInitializer())))
                    no("new of an array with constructors");
            }
            std::vector<Given> given{{{size, true}, ctx.UnsignedIntTy, out.size()}};
            for (unsigned i = 0; i < e->getNumPlacementArgs(); ++i)
                given.push_back(give(e->getPlacementArg(i), f->getParamDecl(i + 1u)->getType(), true));
            settle(given);
            const FunctionDecl *body = nullptr;
            uint32_t target = 0;
            const string name = oldName(ctx, f);
            const bool known = cxxAddress(name, target);
            string p;
            if (f->hasBody(body) && body->isInlined() && !(known && targets.count(target)))
                p = cxxInline(body, given, 0, true, {}).s;
            else
            {
                if (!known)
                    no("no address for " + name);
                string ints;
                for (const Given &g : given)
                    ints += (ints.empty() ? "I(" : ", I(") + g.v.s + ")";
                line("c.call(" + hex(target) + "u, " + raMark(target) + ", {" + ints + "}); // " + name);
                ++calls;
                p = temp(ctx.UnsignedIntTy);
                line(p + " = static_cast<uint32_t>(c.v0());");
            }
            const Expr *init = e->getInitializer();
            if (!init)
                init = e->getConstructExpr();
            if (made_)
                constructArray(Addr{p, 0}, ctx.getConstantArrayType(t, llvm::APInt(32, many.Val.getInt().getZExtValue()), nullptr, ArraySizeModifier::Normal, 0), llvm::cast<CXXConstructExpr>(e->getInitializer()));
            if (!init || e->isArray())
                return {p, true};
            const string made = apart([&] {
                if (t->isRecordType())
                    construct(Addr{p, 0}, t, init);
                else
                    line(store(Addr{p, 0}, t, value(init).s) + ";");
            });
            const auto *type = f->getType()->getAs<FunctionProtoType>();
            const bool may = type && type->getExceptionSpecType() == EST_DynamicNone; // throw(): it may give null
            if (made.empty())
                return {p, true};
            bool some = false; // the place is known to be one: just tested, or a variable's
            if (e->getNumPlacementArgs() == 1u)
                if (const Place q = leads(e->getPlacementArg(0)); !q.base.empty())
                    some = q.base[0] == '&' || q.base[0] == '$' || isSome(q);
            // the value is the constructor's: what it returns, where it is called
            const auto *k = dyn_cast<CXXConstructExpr>(bare(init));
            const FunctionDecl *in = nullptr;
            const string given_ = k && !k->getConstructor()->isTrivial() && !inPlace(k->getConstructor(), in) ? "    " + string(static_cast<size_t>(indent) * 4u, ' ') + p + " = static_cast<uint32_t>(c.v0());\n" : "";
            if (may && !some)
                line("if (" + branch(p + " != 0u") + ")");
            line("{");
            out += made + given_;
            line("}");
            return {p, true};
        }
        void makeDelete(const CXXDeleteExpr *e)
        {
            const QualType t = e->getDestroyedType().getCanonicalType();
            const Val p = keep(value(e->getArgument()), ctx.UnsignedIntTy);
            const CXXRecordDecl *r = t->getAsCXXRecordDecl();
            if (e->isArrayForm())
            {
                if (r && !r->hasTrivialDestructor())
                    no("delete of an array with destructors");
                uint32_t target = 0;
                if (!cxxAddress("__builtin_vec_delete", target))
                    no("no address for operator delete[]");
                line("c.call(" + hex(target) + "u, " + raMark(target) + ", {I(" + p.s + ")}); // operator delete[]");
                ++calls;
                return;
            }
            if (!r || r->hasTrivialDestructor())
                return freeMemory(r ? deleteOf(r) : nullptr, r, p.s);
            const CXXDestructorDecl *d = r->getDestructor();
            line("if (" + branch(p.s + " != 0u") + ")");
            open();
            if (d->isVirtual())
            {
                const string vt = temp(ctx.UnsignedIntTy);
                const int k = tablePlace(d);
                line(vt + " = c.u32(" + Addr{p.s, tableAt(r)}.text() + ");");
                line("c.callAt(c.u32(" + Addr{vt, 8 * k + 4}.text() + "), " + raMark(0u) + ", {I(" + p.s + " + static_cast<uint32_t>(c.s16(" + Addr{vt, 8 * k}.text() + "))), I(3)});");
                ++indirectCalls;
            }
            else
            {
                const Addr a{p.s, 0};
                cxxCall(d, nullptr, &a, {}, false, nullptr, nullptr, false, "3");
            }
            close();
        }
        // The function's own beginning and end.
        void cxxFunction()
        {
            gather(fn);
            int ints = 0, floats = 0, onStack = 0;
            const QualType r = fn->getReturnType().getCanonicalType();
            if (isDouble(r))
                no("double");
            if (inMemory(ctx, r))
            {
                returns = unique("value");
                decl(ctx.UnsignedIntTy, returns);
                line(returns + " = static_cast<uint32_t>(c.arg(" + str(ints++) + "));");
            }
            else if (r->isRecordType())
            {
                const uint32_t n = sizeOf(r);
                pairAt = objectAddr(object(std::max(n, 16u), "the class value it gives")).text();
                returns = n > 8u ? "pair" : n > 4u ? "c.u64(" + pairAt + ")" : n > 2u ? "c.u32(" + pairAt + ")" : n == 2u ? "c.u16(" + pairAt + ")" : "c.u8(" + pairAt + ")";
                line("c.zero(" + pairAt + ", 0x10u);");
            }
            const auto *m = dyn_cast<CXXMethodDecl>(fn);
            if (m && !m->isStatic())
            {
                selves.push_back({unique("self"), {"self", 0, {}, false}});
                decl(ctx.UnsignedIntTy, self());
                line(self() + " = static_cast<uint32_t>(c.arg(" + str(ints++) + "));");
            }
            string how;
            if (isa<CXXDestructorDecl>(fn))
            {
                how = unique("how");
                decl(ctx.IntTy, how);
                line(how + " = static_cast<int32_t>(c.arg(" + str(ints++) + "));");
            }
            for (const ParmVarDecl *p : fn->parameters())
            {
                const QualType t = p->getType().getCanonicalType();
                const string n = nameOf(p);
                if (isDouble(t))
                    no("double");
                const bool record = block(t);
                const QualType as = record ? (sizeOf(t) > 8u || inMemory(ctx, t) ? ctx.UnsignedIntTy : sizeOf(t) > 4u ? ctx.UnsignedLongLongTy : ctx.UnsignedIntTy) : t->isReferenceType() ? ctx.UnsignedIntTy : t;
                string from;
                if (isFloat(as) ? floats >= 8 : ints >= 8)
                    from = load(Addr{"c.frame.entrySp", 8 * onStack++}, as);
                else if (isFloat(as))
                    from = "c.argF(" + str(floats++) + ")";
                else
                    from = "static_cast<" + type(as) + ">(c.arg(" + str(ints++) + "))";
                if (record && (sizeOf(t) > 8u || inMemory(ctx, t)))
                {
                    byAddress[p] = n;
                    decl(as, n);
                    line(n + " = " + from + ";");
                }
                else if (record || addressTaken.count(p))
                {
                    stackSlot(p, sizeOf(t), alignOf(t));
                    line(store(slotAddr(slots[p]), as, from) + ";");
                }
                else
                {
                    decl(as, n);
                    line(n + " = " + from + ";");
                }
            }
            if (isa<CXXConstructorDecl>(fn))
                returns = self();
            whole(fn);
            if (const auto *d = dyn_cast<CXXDestructorDecl>(fn))
            {
                if (out.find("goto done;") != string::npos || lastReturn(fn))
                    no("a return in a destructor");
                ended(d, how);
            }
            if (tailsMade != facts.tails)
                no("a jump out of the function");
            if (returnsValue && returns.empty() && !lastReturn(fn))
                line("c.noResult();");
            finish();
        }
        void returned(const ReturnStmt *r)
        {
            const Expr *e = r->getRetValue();
            const QualType t = (inlines.empty() ? fn->getReturnType() : inlines.back().type).getCanonicalType();
            if (e && t->isVoidType())
                effect(e);
            else if (e)
            {
                if (t->isRecordType())
                    construct(inlines.empty() ? Addr{pairAt.empty() ? returns : pairAt, 0} : inlines.back().where, t, e);
                else
                {
                    if (inlines.empty() && !returnsValue)
                        decl(t, "result");
                    string v;
                    bool fixed = false;
                    if (t->isReferenceType())
                    {
                        const Addr a = addressOfValue(e);
                        v = a.text(), fixed = a.base.empty() || (a.fixed() && a.offset == 0);
                    }
                    else
                    {
                        const Val x = value(e);
                        v = x.s, fixed = x.fixed && wordy(x.s);
                    }
                    if (const auto *c = inlines.empty() ? nullptr : dyn_cast_or_null<CompoundStmt>(inlines.back().fn->getBody()); fixed && c && c->size() == 1u)
                    {
                        inlines.back().result = v; // needs no variable
                        return;
                    }
                    line((inlines.empty() ? string("result") : inlines.back().result) + " = " + v + ";");
                }
                returnsValue = returnsValue || inlines.empty();
            }
            size_t n = scopes.size();
            while (n > 0u && scopes[n - 1u].calls == inlines.size())
                --n;
            leave(n);
            if (r == lastReturn(inlines.empty() ? fn : inlines.back().fn))
                return;
            jump();
            if (!inlines.empty())
                inlines.back().used = true;
            line("goto " + (inlines.empty() ? string("done") : inlines.back().end) + ";");
        }
