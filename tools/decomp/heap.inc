    // What a function reads and what it does with it, for the fuzzer (decomp_fuzz.cpp): the memory its pointers lead to as regions with
    // typed fields, each field's values taken from what the code compares it with; its arguments; what its callees return and fill in.
    // Flow-insensitive: a variable is everything ever assigned to it.
    class Heap
    {
        struct Fact
        {
            uint32_t size = 4;
            bool flt = false, fun = false, sign = false, fields_set = false, nullable = false, small = false; // small: only what is in ints
            int64_t limit = 0, step = 1; // an index into an array of that many; a byte offset in steps of 16
            std::set<std::pair<int, int64_t>> tied; // a pointer compared with another: into the same array, 0 to 8 elements (of that size) in; size 0: its start
            std::set<Point> to; // a pointer: where to
            std::set<int64_t> ints, masks; // compared with; tested by bits
            std::set<float> floats;
        };
        struct Region
        {
            string key;
            uint32_t at = 0; // a global's address
            bool local = false, fixed = false;
            const VarDecl *var = nullptr;
            QualType type; // a local's
            int depth = 0;
            std::map<std::pair<int64_t, int>, Fact> fields; // (offset, stride)
            int64_t least = 0; // bytes
        };
        struct CallFact
        {
            QualType type;
            Fact result;
            std::map<int, std::pair<uint32_t, bool>> outs; // argument: bytes, floats
            std::set<int> reads;                           // ... those the callee has as const (C++): it only looks at them
        };
        static constexpr int64_t kMost = 0x20000; // a region's bytes
        ASTContext &ctx;
        const FunctionDecl *fn;
        const Facts &facts;
        std::vector<Region> regions;
        std::map<string, int> byKey;
        std::map<const VarDecl *, std::vector<const Expr *>> assigned;
        std::map<const VarDecl *, std::set<int>> steps; // a pointer that walks: by so many bytes
        std::map<const VarDecl *, int> paramOf;
        // his C++: whose `this` each is, and what objects every inline method is called on; the first arguments that no parameter stands for
        std::map<const Expr *, const CXXMethodDecl *> thisOf;
        std::map<const CXXMethodDecl *, std::vector<const Expr *>> objects;
        std::map<const CXXMethodDecl *, std::set<Point>> places; // a constructor's or destructor's
        static constexpr int kThis = -1, kValue = -2, kHow = -3;
        static const Expr *bare(const Expr *e) { return g_cxx ? Translator::bare(e) : e->IgnoreParens(); }
        bool calleeAt(const FunctionDecl *f, uint32_t &a) const { return g_cxx ? cxxAddress(oldName(ctx, f), a) : addressOf(f->getNameAsString(), a); }
        int temporary(const Expr *e)
        {
            char t[40];
            std::snprintf(t, sizeof(t), "local %p", static_cast<const void *>(e));
            const int r = region(t, 0);
            regions[static_cast<size_t>(r)].local = true;
            regions[static_cast<size_t>(r)].type = e->getType().getCanonicalType();
            return r;
        }
        // The arguments of a call as its parameters take them: an operator's object, which is no argument of the function, left out.
        static std::vector<const Expr *> argumentsOf(const CallExpr *c, const Expr *&object)
        {
            std::vector<const Expr *> a(c->arg_begin(), c->arg_end());
            object = nullptr;
            if (const auto *m = dyn_cast<CXXMemberCallExpr>(c))
                object = m->getImplicitObjectArgument();
            else if (isa<CXXOperatorCallExpr>(c) && isa_and_nonnull<CXXMethodDecl>(c->getDirectCallee()) && !a.empty())
            {
                object = a[0];
                a.erase(a.begin());
            }
            return a;
        }
        const FunctionDecl *bodyOf(const FunctionDecl *f) const // the body gcc puts in place of the call
        {
            const FunctionDecl *body = nullptr;
            uint32_t a = 0;
            if (!f || !f->hasBody(body) || !(g_cxx ? body->isInlined() : body->isInlineSpecified()))
                return nullptr;
            if (!g_cxx && calleeAt(f, a))
                for (const Jump &j : facts.jumps)
                    if (j.target == a)
                        return nullptr;
            return body; // (his: in place somewhere, called elsewhere; looked into for both)
        }
        std::set<Point> ofObject(const Expr *e) { return bare(e)->getType()->isPointerType() ? points(e) : where(e); }
        std::set<Point> ofThis(const Expr *e)
        {
            const auto it = thisOf.find(e);
            if (it == thisOf.end())
                return {};
            const CXXMethodDecl *m = it->second;
            if (m == fn)
                return {{region("record " + m->getParent()->getNameAsString(), 0), 0, 0}};
            std::set<Point> s = places[m];
            for (const Expr *x : objects[m])
                for (const Point &p : ofObject(x))
                    s.insert(p);
            return s;
        }
        std::map<const VarDecl *, std::set<Point>> known;
        std::set<const VarDecl *> busy;
        std::map<int, Fact> args;
        std::map<uint32_t, CallFact> results;
        std::set<const FunctionDecl *> bodies;
        int deep = 0;
        int64_t steps_ = 0; // a function whose pointers multiply without end
        void one()
        {
            if (++steps_ > 3000000)
                throw Unsupported{"too many pointers to follow"};
        }

        int region(const string &key, int depth, uint32_t at = 0)
        {
            const auto it = byKey.find(key);
            if (it != byKey.end())
                return it->second;
            Region r;
            r.key = key, r.depth = depth, r.at = at;
            regions.push_back(r);
            return byKey[key] = static_cast<int>(regions.size()) - 1;
        }
        static const RecordDecl *recordOf(QualType t)
        {
            t = t.getCanonicalType();
            if (!t->isPointerType())
                return nullptr;
            const auto *r = t->getPointeeType().getCanonicalType()->getAs<RecordType>();
            return r ? r->getDecl() : nullptr;
        }
        int classOf(QualType t, const string &otherwise, int depth)
        {
            if (const RecordDecl *r = recordOf(t); r && !r->getName().empty())
                return region("record " + r->getNameAsString(), 0);
            return region(otherwise, depth);
        }
        std::set<Point> shift(std::set<Point> s, int64_t n, int stride)
        {
            std::set<Point> r;
            for (Point p : s)
            {
                p.offset += n;
                if (stride)
                    p.stride = p.stride ? std::min(p.stride, stride) : stride;
                r.insert(p);
            }
            return r;
        }
        Fact *field(const Point &p, uint32_t size)
        {
            Region &r = regions[static_cast<size_t>(p.region)];
            if (p.offset < -0x100 || p.offset > 0x40000)
                return nullptr;
            Fact &f = r.fields[{p.offset, p.stride}];
            f.size = f.fields_set ? std::max(f.size, size) : size;
            f.fields_set = true;
            return &f;
        }
        // The addresses an lvalue may be at.
        std::set<Point> where(const Expr *e)
        {
            one();
            if (deep > 60)
                return {};
            ++deep;
            const std::set<Point> r = whereIn(bare(e));
            --deep;
            return r;
        }
        std::set<Point> whereIn(const Expr *e)
        {
            e = e->IgnoreParens();
            if (const auto *d = dyn_cast<DeclRefExpr>(e))
            {
                const auto *v = dyn_cast<VarDecl>(d->getDecl());
                if (!v)
                    return {};
                if (const auto p = paramOf.find(v); g_cxx && p != paramOf.end() && (v->getType()->isReferenceType() || Translator::block(v->getType())))
                    return {{classOf(v->getType()->isReferenceType() ? ctx.getPointerType(v->getType()->getPointeeType()) : ctx.getPointerType(v->getType()), "param " + std::to_string(p->second), 0), 0, 0}};
                if (v->getType()->isReferenceType())
                {
                    std::set<Point> s;
                    for (const Expr *x : assigned[v])
                        for (const Point &p : where(x))
                            s.insert(p);
                    return s;
                }
                if (v->hasLocalStorage())
                {
                    char t[40];
                    std::snprintf(t, sizeof(t), "local %p", static_cast<const void *>(v));
                    const int r = region(t, 0);
                    regions[static_cast<size_t>(r)].local = true;
                    regions[static_cast<size_t>(r)].var = v;
                    regions[static_cast<size_t>(r)].type = v->getType();
                    return {{r, 0, 0}};
                }
                uint32_t a = 0;
                if (!(g_cxx ? !v->isStaticLocal() && cxxAddress(oldName(ctx, v), a) : addressOf(v->getNameAsString(), a)))
                    return {};
                const int r = region("global " + hex(a), 0, a);
                QualType t = v->getType();
                while (t->isArrayType())
                    t = ctx.getAsArrayType(t)->getElementType();
                regions[static_cast<size_t>(r)].fixed |= t.isConstQualified();
                return {{r, 0, 0}};
            }
            if (const auto *m = dyn_cast<MemberExpr>(e))
            {
                if (const auto *v = dyn_cast<VarDecl>(m->getMemberDecl()); v && g_cxx)
                {
                    uint32_t a = 0;
                    if (!cxxAddress(oldName(ctx, v), a))
                        return {};
                    return {{region("global " + hex(a), 0, a), 0, 0}};
                }
                const auto *f = dyn_cast<FieldDecl>(m->getMemberDecl());
                if (!f)
                    return {};
                std::set<Point> s = m->isArrow() ? points(m->getBase()) : where(m->getBase());
                return shift(s, static_cast<int64_t>(ctx.getASTRecordLayout(f->getParent()).getFieldOffset(f->getFieldIndex()) / 8u), 0);
            }
            if (const auto *a = dyn_cast<ArraySubscriptExpr>(e))
                return moved(a->getBase(), a->getIdx(), false);
            if (const auto *u = dyn_cast<UnaryOperator>(e))
            {
                if (u->getOpcode() == UO_Deref)
                    return points(u->getSubExpr());
                return where(u->getSubExpr());
            }
            if (const auto *c = dyn_cast<CastExpr>(e))
                return moveBase(c, where(c->getSubExpr()));
            if (const auto *m = dyn_cast<MaterializeTemporaryExpr>(e); m && g_cxx)
            {
                if (m->getSubExpr()->getType()->isRecordType())
                    return where(m->getSubExpr());
                return {{temporary(m), 0, 0}};
            }
            if (g_cxx && (isa<CXXConstructExpr>(e) || (isa<CallExpr>(e) && !e->isGLValue())))
            {
                if (const auto *k = dyn_cast<CXXConstructExpr>(e); k && k->isElidable() && k->getNumArgs() == 1u)
                    return where(k->getArg(0));
                return {{temporary(e), 0, 0}};
            }
            if (const auto *c = dyn_cast<CallExpr>(e); c && g_cxx) // a reference
                return ofCall(c, true);
            if (const auto *c = dyn_cast<ConditionalOperator>(e))
            {
                std::set<Point> s = where(c->getTrueExpr());
                for (const Point &p : where(c->getFalseExpr()))
                    s.insert(p);
                return s;
            }
            if (const auto *c = dyn_cast<ExprWithCleanups>(e))
                return where(c->getSubExpr());
            return {};
        }
        std::set<Point> moveBase(const CastExpr *c, std::set<Point> s) // a class's base, or the class round a base
        {
            if (!g_cxx || (!Translator::upward(c) && c->getCastKind() != CK_BaseToDerived))
                return s;
            const bool up = Translator::upward(c);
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
            return n ? shift(s, up ? n : -n, 0) : s;
        }
        std::set<Point> ofCall(const CallExpr *c, bool lvalue) // what a call gives: a pointer, or a reference
        {
            uint32_t a = 0;
            if (const FunctionDecl *b = inlineOf(c))
            {
                std::set<Point> s;
                for (const Expr *x : returnsOf(b))
                    for (const Point &p : lvalue || x->isGLValue() ? where(x) : points(x))
                        s.insert(p);
                return s;
            }
            const QualType t = lvalue ? ctx.getPointerType(c->getType()) : c->getType();
            if (const FunctionDecl *f = c->getDirectCallee(); f && calleeAt(f, a))
            {
                const int r = classOf(t, "result " + hex(a), 1);
                results[a].type = t.getCanonicalType();
                results[a].result.to.insert({r, 0, 0});
                return {{r, 0, 0}};
            }
            return {};
        }
        std::set<Point> moved(const Expr *base, const Expr *index, bool minus)
        {
            QualType t = base->getType().getCanonicalType(), i = index->getType().getCanonicalType();
            if (i->isPointerType() || i->isArrayType())
                std::swap(base, index), std::swap(t, i);
            int64_t size = 1;
            if (t->isPointerType() && !t->getPointeeType()->isVoidType() && !t->getPointeeType()->isFunctionType() && !t->getPointeeType()->isIncompleteType())
                size = ctx.getTypeSizeInChars(t->getPointeeType()).getQuantity();
            Expr::EvalResult r;
            if (evaluates(index, r, ctx) && r.Val.isInt())
                return shift(points(base), (minus ? -1 : 1) * ival(r.Val.getInt()) * size, 0);
            if (t->isPointerType() || t->isArrayType()) // an index or an offset: small, an offset a multiple of 16
            {
                std::vector<Fact *> to;
                std::set<const VarDecl *> seen;
                origins(index, to, seen);
                for (Fact *f : to)
                    if (f->to.empty() && !f->flt)
                    {
                        if (!f->limit)
                            f->limit = 32;
                        if (size == 1 && !scaled(index))
                            f->step = 16;
                    }
            }
            std::set<Point> s = shift(points(base), 0, static_cast<int>(std::max<int64_t>(size, 1)));
            if (size == 1 && !t->isPointerType()) // integers added: either may be the address, or the scaled index
                for (const Point &p : shift(points(index), 0, 4))
                    s.insert(p);
            if (size == 1 && t->isPointerType())
            {
                std::set<Point> x;
                const int k = scale(index);
                for (Point p : s)
                    p.stride = k, x.insert(p);
                return x;
            }
            return s;
        }
        bool scaled(const Expr *e, int depth = 0) // multiplied on its way
        {
            e = e->IgnoreParenCasts();
            if (depth > 4)
                return false;
            if (const auto *b = dyn_cast<BinaryOperator>(e))
                return b->getOpcode() == BO_Mul || b->getOpcode() == BO_Shl || scaled(b->getLHS(), depth + 1) || scaled(b->getRHS(), depth + 1);
            if (const auto *d = dyn_cast<DeclRefExpr>(e))
                if (const auto *v = dyn_cast<VarDecl>(d->getDecl()))
                    for (const Expr *x : assigned[v])
                        if (scaled(x, depth + 1))
                            return true;
            return false;
        }
        int scale(const Expr *e) // i * 12, i << 4: the step of a byte offset
        {
            e = e->IgnoreParenImpCasts();
            if (const auto *b = dyn_cast<BinaryOperator>(e))
            {
                Expr::EvalResult r;
                if (evaluates(b->getRHS(), r, ctx) && r.Val.isInt())
                {
                    if (b->getOpcode() == BO_Mul)
                        return static_cast<int>(ival(r.Val.getInt()));
                    if (b->getOpcode() == BO_Shl)
                        return 1 << (ival(r.Val.getInt()) & 15);
                }
            }
            return 4;
        }
        // Where a value (a pointer, or an integer used as one) may point.
        std::set<Point> points(const Expr *e)
        {
            one();
            if (++deep > 60)
            {
                --deep;
                return {};
            }
            const std::set<Point> r = pointsIn(bare(e));
            --deep;
            return r;
        }
        std::set<Point> ofVar(const VarDecl *v)
        {
            if (const auto it = known.find(v); it != known.end() && it->second.size() > 12u)
                return it->second;
            if (busy.count(v))
                return known[v];
            busy.insert(v);
            std::set<Point> s = known[v];
            if (const auto p = paramOf.find(v); p != paramOf.end())
                s.insert({classOf(v->getType(), "param " + std::to_string(p->second), 0), 0, 0});
            for (const Expr *x : assigned[v])
                for (const Point &p : points(x))
                    s.insert(p);
            for (const int by : steps[v])
                for (const Point &p : shift(s, 0, by))
                    s.insert(p);
            known[v] = s;
            busy.erase(v);
            return s;
        }
        std::set<Point> loaded(const Expr *lv, QualType t)
        {
            std::set<Point> s;
            for (const Point &p : where(lv))
            {
                Region &r = regions[static_cast<size_t>(p.region)];
                if (r.local && (!r.var || r.var->getType()->isRecordType() || r.var->getType()->isArrayType()))
                    continue;
                if (r.local)
                {
                    for (const Point &q : ofVar(r.var))
                        s.insert(q);
                    continue;
                }
                const int depth = r.depth + 1;
                const int to = depth > 5 ? p.region : classOf(t, r.key + " > " + str(p.offset) + "/" + std::to_string(p.stride), depth);
                if (Fact *f = field(p, 4))
                    f->to.insert({to, 0, 0});
                s.insert({to, 0, 0});
            }
            return s;
        }
        std::set<Point> pointsIn(const Expr *e)
        {
            if (isa<CXXThisExpr>(e))
                return ofThis(e);
            if (const auto *n = dyn_cast<CXXNewExpr>(e))
            {
                if (const FunctionDecl *b = bodyOf(n->getOperatorNew()))
                {
                    std::set<Point> s;
                    for (const Expr *x : returnsOf(b))
                        for (const Point &p : points(x))
                            s.insert(p);
                    return s;
                }
                uint32_t a = 0;
                if (!calleeAt(n->getOperatorNew(), a))
                    return {};
                const int r = classOf(n->getType(), "result " + hex(a), 1);
                results[a].type = n->getType().getCanonicalType();
                results[a].result.to.insert({r, 0, 0});
                return {{r, 0, 0}};
            }
            if (const auto *c = dyn_cast<CastExpr>(e); c && g_cxx && (Translator::upward(c) || c->getCastKind() == CK_BaseToDerived))
                return moveBase(c, points(c->getSubExpr()));
            if (const auto *c = dyn_cast<CastExpr>(e))
            {
                if (c->getCastKind() == CK_LValueToRValue)
                {
                    const Expr *l = bare(c->getSubExpr());
                    if (const auto *d = dyn_cast<DeclRefExpr>(l))
                        if (const auto *v = dyn_cast<VarDecl>(d->getDecl()); v && v->hasLocalStorage() && !v->getType()->isRecordType() && !(g_cxx && v->getType()->isReferenceType()))
                            return ofVar(v);
                    return loaded(l, c->getType());
                }
                if (c->getCastKind() == CK_ArrayToPointerDecay)
                    return where(c->getSubExpr());
                return points(c->getSubExpr());
            }
            if (const auto *u = dyn_cast<UnaryOperator>(e))
            {
                if (u->getOpcode() == UO_AddrOf)
                    return where(u->getSubExpr());
                if (u->isIncrementDecrementOp())
                {
                    const std::set<Point> s = points2(u->getSubExpr());
                    return s;
                }
                return {};
            }
            if (const auto *b = dyn_cast<BinaryOperator>(e))
            {
                if (b->getOpcode() == BO_Add || b->getOpcode() == BO_Sub)
                    return moved(b->getLHS(), b->getRHS(), b->getOpcode() == BO_Sub);
                if (b->getOpcode() == BO_Assign || b->getOpcode() == BO_Comma)
                    return points(b->getRHS());
                if (b->getOpcode() == BO_And || b->getOpcode() == BO_Or)
                    return points(b->getLHS());
                return {};
            }
            if (const auto *c = dyn_cast<ConditionalOperator>(e))
            {
                std::set<Point> s = points(c->getTrueExpr());
                for (const Point &p : points(c->getFalseExpr()))
                    s.insert(p);
                return s;
            }
            if (const auto *c = dyn_cast<CallExpr>(e); c && g_cxx)
                return ofCall(c, c->isGLValue());
            if (const auto *c = dyn_cast<CallExpr>(e))
            {
                uint32_t a = 0;
                if (const FunctionDecl *b = inlineOf(c))
                {
                    std::set<Point> s;
                    for (const Expr *x : returnsOf(b))
                        for (const Point &p : x->isGLValue() ? where(x) : points(x))
                            s.insert(p);
                    return s;
                }
                if (const FunctionDecl *f = c->getDirectCallee(); f && calleeAt(f, a))
                {
                    const int r = classOf(c->getType(), "result " + hex(a), 1);
                    results[a].type = c->getType().getCanonicalType();
                    results[a].result.to.insert({r, 0, 0});
                    return {{r, 0, 0}};
                }
                return {};
            }
            return {};
        }
        const FunctionDecl *inlineOf(const CallExpr *c) const // the body gcc puts in place of the call
        {
            const FunctionDecl *f = c->getDirectCallee(), *body = nullptr;
            uint32_t a = 0;
            if (g_cxx)
                return bodyOf(f);
            if (!f || !f->hasBody(body) || !body->isInlineSpecified())
                return nullptr;
            if (calleeAt(f, a))
                for (const Jump &j : facts.jumps)
                    if (j.target == a)
                        return nullptr;
            return body;
        }
        std::map<const FunctionDecl *, std::vector<const Expr *>> returned;
        const std::vector<const Expr *> &returnsOf(const FunctionDecl *f)
        {
            const auto it = returned.find(f);
            if (it != returned.end())
                return it->second;
            std::vector<const Expr *> &l = returned[f];
            std::function<void(const Stmt *)> walk = [&](const Stmt *s) {
                if (!s)
                    return;
                if (const auto *r = dyn_cast<ReturnStmt>(s); r && r->getRetValue())
                    l.push_back(r->getRetValue());
                for (const Stmt *x : s->children())
                    walk(x);
            };
            walk(f->getBody());
            return l;
        }
        std::set<Point> points2(const Expr *lv)
        {
            if (const auto *d = dyn_cast<DeclRefExpr>(lv->IgnoreParens()))
                if (const auto *v = dyn_cast<VarDecl>(d->getDecl()); v && v->hasLocalStorage())
                    return ofVar(v);
            return loaded(lv, lv->getType());
        }

        // The facts a value comes from (its loads, arguments, calls), to give them the constants it meets.
        void origins(const Expr *e, std::vector<Fact *> &into, std::set<const VarDecl *> &seen, int depth = 0)
        {
            if (depth > 12)
                return;
            e = bare(e);
            if (const auto *m = dyn_cast<MaterializeTemporaryExpr>(e); m && g_cxx)
                return origins(m->getSubExpr(), into, seen, depth + 1);
            if (g_cxx && e->isGLValue() && !isa<CallExpr>(e) && !isa<CastExpr>(e) && !isa<ConditionalOperator>(e))
            {
                const auto *d = dyn_cast<DeclRefExpr>(e);
                const auto *v = d ? dyn_cast<VarDecl>(d->getDecl()) : nullptr;
                if (v && v->getType()->isReferenceType())
                {
                    if (!seen.insert(v).second)
                        return;
                    for (const Expr *x : assigned[v])
                        origins(x, into, seen, depth + 1);
                }
                if (!v || !v->hasLocalStorage() || paramOf.count(v))
                    note(e, e->getType(), &into);
                return;
            }
            if (const auto *c = dyn_cast<CastExpr>(e))
            {
                if (c->getCastKind() == CK_LValueToRValue && g_cxx && (isa<CallExpr>(bare(c->getSubExpr())) || isa<CastExpr>(bare(c->getSubExpr())) || (isa<DeclRefExpr>(bare(c->getSubExpr())) && cast<DeclRefExpr>(bare(c->getSubExpr()))->getDecl()->getType()->isReferenceType())))
                {
                    note(c->getSubExpr(), c->getType(), &into);
                    return origins(c->getSubExpr(), into, seen, depth + 1);
                }
                if (c->getCastKind() == CK_LValueToRValue)
                {
                    const Expr *l = bare(c->getSubExpr());
                    if (const auto *d = dyn_cast<DeclRefExpr>(l))
                        if (const auto *v = dyn_cast<VarDecl>(d->getDecl()); v && v->hasLocalStorage())
                        {
                            if (!seen.insert(v).second)
                                return;
                            if (const auto p = paramOf.find(v); p != paramOf.end())
                                into.push_back(&args[p->second]);
                            for (const Expr *x : assigned[v])
                                origins(x, into, seen, depth + 1);
                            return;
                        }
                    note(l, c->getType(), &into);
                    return;
                }
                return origins(c->getSubExpr(), into, seen, depth + 1);
            }
            if (const auto *b = dyn_cast<BinaryOperator>(e))
            {
                if (b->isAssignmentOp())
                    return origins(b->getRHS(), into, seen, depth + 1);
                origins(b->getLHS(), into, seen, depth + 1);
                if (!b->isShiftOp())
                    origins(b->getRHS(), into, seen, depth + 1);
                return;
            }
            if (const auto *u = dyn_cast<UnaryOperator>(e))
                return origins(u->getSubExpr(), into, seen, depth + 1);
            if (const auto *c = dyn_cast<ConditionalOperator>(e))
            {
                origins(c->getTrueExpr(), into, seen, depth + 1);
                origins(c->getFalseExpr(), into, seen, depth + 1);
                return;
            }
            if (const auto *c = dyn_cast<CallExpr>(e))
            {
                uint32_t a = 0;
                if (const FunctionDecl *b = inlineOf(c))
                {
                    for (const Expr *x : returnsOf(b))
                        origins(x, into, seen, depth + 1);
                    return;
                }
                if (const FunctionDecl *f = c->getDirectCallee(); f && calleeAt(f, a))
                {
                    results[a].type = c->getType().getCanonicalType();
                    into.push_back(&results[a].result);
                }
            }
        }
        void note(const Expr *lv, QualType t, std::vector<Fact *> *into)
        {
            t = t.getCanonicalType();
            if (t->isRecordType() || t->isArrayType() || t->isVoidType() || t->isFunctionType())
                return;
            const bool flt = t->isFloatingType();
            for (const Point &p : where(lv))
                if (!regions[static_cast<size_t>(p.region)].local)
                    if (Fact *f = field(p, static_cast<uint32_t>(ctx.getTypeSizeInChars(t).getQuantity())))
                    {
                        f->flt |= flt;
                        f->sign |= t->isSignedIntegerOrEnumerationType();
                        if (into)
                            into->push_back(f);
                    }
        }
        // Two values compared with each other: both from the same few, so that they meet.
        void pair(const Expr *x, const Expr *y)
        {
            Expr::EvalResult r;
            if (evaluates(x, r, ctx) || evaluates(y, r, ctx))
                return;
            for (const Expr *e : {x, y})
                if (const int64_t by = divided(e); by > 1)
                {
                    std::vector<Fact *> to;
                    std::set<const VarDecl *> seen;
                    origins(e, to, seen);
                    for (Fact *f : to)
                        if (f->to.empty() && !f->flt)
                            for (const int v : {1, 2, 3})
                                f->ints.insert(v * by);
                }
            std::vector<Fact *> to;
            std::set<const VarDecl *> seen, seen2;
            origins(x, to, seen);
            origins(y, to, seen2);
            for (Fact *f : to)
                if (f->to.empty())
                    for (const int v : {1, 2, 3})
                        x->getType()->isFloatingType() ? (void)f->floats.insert(static_cast<float>(v)) : (void)f->ints.insert(v);
        }
        int64_t divided(const Expr *x) const // x / 64, x >> 4: by how much
        {
            x = x->IgnoreParenCasts();
            const auto *b = dyn_cast<BinaryOperator>(x);
            Expr::EvalResult r;
            if (!b || !evaluates(b->getRHS(), r, ctx) || !r.Val.isInt())
                return 1;
            const int64_t n = ival(r.Val.getInt());
            return b->getOpcode() == BO_Div && n > 0 && n < 0x10000 ? n : b->getOpcode() == BO_Shr && n > 0 && n < 16 ? int64_t{1} << n : 1;
        }
        void meets(const Expr *x, const Expr *k, BinaryOperatorKind)
        {
            Expr::EvalResult r;
            for (int i = 0; i < 4; ++i) // a constant, or an inline function's parameter that is one
            {
                if (evaluates(k, r, ctx) && !r.HasSideEffects)
                    break;
                const auto *d = dyn_cast<DeclRefExpr>(k->IgnoreParenImpCasts());
                const auto *v = d ? dyn_cast<ParmVarDecl>(d->getDecl()) : nullptr;
                if (!v || assigned[v].empty() || i == 3)
                    return;
                k = assigned[v].front();
                if (const auto *m = dyn_cast<MaterializeTemporaryExpr>(k))
                    k = m->getSubExpr();
                r = {};
            }
            std::vector<Fact *> to;
            std::set<const VarDecl *> seen;
            origins(x, to, seen);
            int64_t add = 0;
            bool mask = false;
            // (v - 5) < 4u: v from 4 to 9
            const Expr *y = x->IgnoreParenImpCasts();
            while (const auto *c = dyn_cast<CStyleCastExpr>(y))
                y = c->getSubExpr()->IgnoreParenImpCasts();
            if (const auto *b = dyn_cast<BinaryOperator>(y))
            {
                Expr::EvalResult q;
                if (evaluates(b->getRHS(), q, ctx) && q.Val.isInt())
                {
                    if (b->getOpcode() == BO_Sub)
                        add = ival(q.Val.getInt());
                    if (b->getOpcode() == BO_Add)
                        add = -ival(q.Val.getInt());
                    if (b->getOpcode() == BO_And)
                        mask = true;
                }
            }
            (void)mask;
            for (Fact *f : to)
            {
                if (r.Val.isInt())
                {
                    const int64_t v = ival(r.Val.getInt()) + add;
                    for (const int64_t i : {static_cast<int64_t>(static_cast<uint64_t>(v) - 1u), v, static_cast<int64_t>(static_cast<uint64_t>(v) + 1u)})
                        f->ints.insert(i);
                    if (add)
                        f->ints.insert(add);
                    if (const int64_t by = divided(x); by > 1)
                        for (const int64_t i : {static_cast<int64_t>(static_cast<uint64_t>(v) - 1u), v, static_cast<int64_t>(static_cast<uint64_t>(v) + 1u)})
                            f->ints.insert(i * by);
                }
                else if (r.Val.isFloat())
                {
                    llvm::APFloat a = r.Val.getFloat();
                    bool lost;
                    a.convert(llvm::APFloat::IEEEsingle(), llvm::APFloat::rmNearestTiesToEven, &lost);
                    const float v = a.convertToFloat();
                    f->floats.insert(v);
                    f->floats.insert(v * 1.25f + 0.1f);
                    f->floats.insert(v * 0.75f - 0.1f);
                }
            }
        }
        // it != end: the end lies in the array the other starts.
        void tie(const Expr *first, const Expr *last)
        {
            const Expr *l = first->IgnoreParenImpCasts();
            if (!isa<DeclRefExpr>(l) && isa<DeclRefExpr>(last->IgnoreParenImpCasts()))
                std::swap(first, last);
            Expr::EvalResult none;
            if (evaluates(first, none, ctx) || evaluates(last, none, ctx)) // compared with null
                return;
            const QualType t = first->getType()->getPointeeType();
            if (t->isVoidType() || t->isFunctionType() || t->isIncompleteType())
                return;
            const int64_t size = ctx.getTypeSizeInChars(t).getQuantity();
            std::vector<Fact *> a, b;
            std::set<const VarDecl *> seen, seen2;
            origins(first, a, seen);
            origins(last, b, seen2);
            std::set<int> regionsOf;
            for (Fact *f : a)
                for (const Point &p : f->to)
                    if (p.offset == 0)
                        regionsOf.insert(p.region);
            for (Fact *f : b)
                if (!f->to.empty())
                    for (const int r : regionsOf)
                        if (std::find(a.begin(), a.end(), f) == a.end())
                            f->tied.insert({r, size});
            for (Fact *f : a)
                if (!f->to.empty() && f->tied.empty())
                    for (const int r : regionsOf)
                        f->tied.insert({r, 0});
        }
        // A pointer the code tests: it may be null. The others never are, as in the game.
        void tested(const Expr *x)
        {
            x = x->IgnoreParens();
            while (const auto *c = dyn_cast<CastExpr>(x))
            {
                if (c->getCastKind() == CK_LValueToRValue)
                    return mayBeNull(x);
                x = c->getSubExpr()->IgnoreParens();
            }
            if (const auto *u = dyn_cast<UnaryOperator>(x); u && u->getOpcode() == UO_LNot)
                return tested(u->getSubExpr());
            if (const auto *b = dyn_cast<BinaryOperator>(x))
            {
                if (b->isLogicalOp())
                {
                    tested(b->getLHS());
                    tested(b->getRHS());
                    return;
                }
                if (b->isEqualityOp())
                {
                    Expr::EvalResult r;
                    if (evaluates(b->getRHS(), r, ctx))
                        return mayBeNull(b->getLHS());
                    if (evaluates(b->getLHS(), r, ctx))
                        return mayBeNull(b->getRHS());
                }
                if (!b->isAssignmentOp())
                    return;
            }
            mayBeNull(x);
        }
        void mayBeNull(const Expr *x)
        {
            std::vector<Fact *> to;
            std::set<const VarDecl *> seen;
            origins(x, to, seen);
            for (Fact *f : to)
                f->nullable = true;
            // &array[i]: the array
            std::vector<const Expr *> from{x};
            if (const auto *d = dyn_cast<DeclRefExpr>(x->IgnoreParenImpCasts()))
                if (const auto *v = dyn_cast<VarDecl>(d->getDecl()))
                    from.insert(from.end(), assigned[v].begin(), assigned[v].end());
            for (const Expr *e : from)
                if (const auto *u = dyn_cast<UnaryOperator>(e->IgnoreParenCasts()); u && u->getOpcode() == UO_AddrOf)
                    if (const auto *i = dyn_cast<ArraySubscriptExpr>(u->getSubExpr()->IgnoreParens()); i && !isa<DeclRefExpr>(u->getSubExpr()))
                    {
                        std::vector<Fact *> base;
                        std::set<const VarDecl *> seen2;
                        origins(i->getBase(), base, seen2);
                        for (Fact *f : base)
                            f->nullable = true;
                    }
        }
        void bits(const Expr *x, int64_t m)
        {
            const Expr *y = x->IgnoreParenImpCasts();
            while (const auto *c = dyn_cast<CStyleCastExpr>(y))
                y = c->getSubExpr()->IgnoreParenImpCasts();
            if (const auto *b = dyn_cast<BinaryOperator>(y); b && (b->getOpcode() == BO_Shr || b->getOpcode() == BO_Shl)) // (x >> 4) & 1
            {
                Expr::EvalResult r;
                if (evaluates(b->getRHS(), r, ctx) && r.Val.isInt())
                {
                    const int64_t n = ival(r.Val.getInt());
                    if (n >= 0 && n < 64)
                        bits(b->getLHS(), b->getOpcode() == BO_Shr ? static_cast<int64_t>(static_cast<uint64_t>(m) << n) : static_cast<int64_t>(static_cast<uint64_t>(m) >> n));
                }
                return;
            }
            std::vector<Fact *> to;
            std::set<const VarDecl *> seen;
            origins(x, to, seen);
            for (Fact *f : to)
            {
                f->masks.insert(0);
                f->masks.insert(m);
                f->masks.insert(~m);
                for (int i = 0; i < 64; ++i)
                    if (static_cast<uint64_t>(m) >> i & 1u && __builtin_popcountll(static_cast<uint64_t>(m)) <= 16)
                        f->masks.insert(static_cast<int64_t>(uint64_t{1} << i));
            }
        }

        struct Walk : RecursiveASTVisitor<Walk>
        {
            Heap &h;
            bool gather;
            Walk(Heap &x, bool g) : h(x), gather(g) {}
            void assign(const VarDecl *v, const Expr *e) { h.assigned[v].push_back(e); }
            const CXXMethodDecl *in = nullptr; // whose body this is
            void body(const FunctionDecl *f) // an inline function's, or the function's own
            {
                const CXXMethodDecl *const was = in;
                in = dyn_cast<CXXMethodDecl>(f);
                if (const auto *k = dyn_cast<CXXConstructorDecl>(f))
                    for (const CXXCtorInitializer *i : k->inits())
                        if (i->getInit())
                        {
                            TraverseStmt(i->getInit());
                            if (const auto *x = dyn_cast<CXXConstructExpr>(Translator::bare(i->getInit())))
                                constructs(x, i->isBaseInitializer() ? h.ctx.getASTRecordLayout(k->getParent()).getBaseClassOffset(i->getBaseClass()->getAsCXXRecordDecl()).getQuantity()
                                                                     : i->isMemberInitializer() ? static_cast<int64_t>(h.ctx.getFieldOffset(i->getMember()) / 8u) : 0);
                        }
                TraverseStmt(f->getBody());
                in = was;
            }
            void constructs(const CXXConstructExpr *x, int64_t at) // a part of the object a constructor makes
            {
                const auto *b = dyn_cast_or_null<CXXConstructorDecl>(h.bodyOf(x->getConstructor()));
                if (!b || !in)
                    return;
                std::set<Point> s = in == h.fn ? std::set<Point>{{h.region("record " + in->getParent()->getNameAsString(), 0), 0, 0}} : h.places[in];
                for (const Point &p : h.shift(s, at, 0))
                    h.places[b].insert(p);
            }
            void calls(const FunctionDecl *f, const std::vector<const Expr *> &args, const Expr *object)
            {
                const FunctionDecl *b = h.bodyOf(f);
                if (!b)
                    return;
                if (gather)
                {
                    for (unsigned i = 0; i < b->getNumParams() && i < args.size(); ++i)
                        assign(b->getParamDecl(i), args[i]);
                    if (const auto *m = dyn_cast<CXXMethodDecl>(b); m && object)
                        h.objects[m].push_back(object);
                }
                if (h.bodies.insert(b).second)
                    body(b);
            }
            bool VisitCXXThisExpr(CXXThisExpr *e)
            {
                h.thisOf[e] = in;
                return true;
            }
            bool VisitCXXConstructExpr(CXXConstructExpr *e)
            {
                if (!g_cxx)
                    return true;
                if (const auto *b = dyn_cast_or_null<CXXConstructorDecl>(h.bodyOf(e->getConstructor())))
                    h.places[b].insert({h.temporary(e), 0, 0});
                calls(e->getConstructor(), std::vector<const Expr *>(e->arg_begin(), e->arg_end()), nullptr);
                return true;
            }
            bool VisitCXXNewExpr(CXXNewExpr *e)
            {
                std::vector<const Expr *> args{nullptr};
                for (unsigned i = 0; i < e->getNumPlacementArgs(); ++i)
                    args.push_back(e->getPlacementArg(i));
                if (const FunctionDecl *b = h.bodyOf(e->getOperatorNew()); b && gather)
                    for (unsigned i = 1; i < b->getNumParams() && i < args.size(); ++i)
                        assign(b->getParamDecl(i), args[i]);
                const std::set<Point> s = h.points(e);
                if (const auto *x = e->getConstructExpr())
                    if (const auto *b = dyn_cast_or_null<CXXConstructorDecl>(h.bodyOf(x->getConstructor())))
                        h.places[b].insert(s.begin(), s.end());
                return true;
            }
            void table(const Expr *object, const CXXMethodDecl *m) // a virtual call: the class's table, its entry
            {
                const int64_t at = g_layout->shape(m->getParent()).table / 8;
                for (const Point &p : h.ofObject(object))
                {
                    if (h.regions[static_cast<size_t>(p.region)].local || at < 0)
                        continue;
                    const int vt = h.region("table of " + m->getParent()->getNameAsString(), 1);
                    if (Fact *f = h.field({p.region, p.offset + at, p.stride}, 4))
                        f->to.insert({vt, 0, 0});
                    entry(vt);
                }
            }
            void entry(int vt) // every entry of a table: {delta, 0, function}
            {
                Fact *delta = h.field({vt, 0, 8}, 2), *fun = h.field({vt, 4, 8}, 4);
                delta->ints = {0, 16}, delta->limit = 0, delta->small = true;
                fun->fun = true;
                h.regions[static_cast<size_t>(vt)].least = 0x400;
            }
            bool VisitCXXDeleteExpr(CXXDeleteExpr *e)
            {
                const CXXRecordDecl *r = g_cxx ? e->getDestroyedType()->getAsCXXRecordDecl() : nullptr;
                if (!r || r->hasTrivialDestructor() || gather)
                    return true;
                if (r->getDestructor()->isVirtual())
                    table(e->getArgument(), r->getDestructor());
                h.tested(e->getArgument());
                return true;
            }
            bool VisitVarDecl(VarDecl *v)
            {
                if (gather && v->hasInit() && v->hasLocalStorage() && !v->getType()->isRecordType() && !v->getType()->isArrayType())
                    assign(v, v->getInit());
                return true;
            }
            void walks(const Expr *to, int64_t by) // p += by elements
            {
                const auto *d = dyn_cast<DeclRefExpr>(to->IgnoreParenCasts());
                const auto *v = d ? dyn_cast<VarDecl>(d->getDecl()) : nullptr;
                if (!v || !v->hasLocalStorage() || (!v->getType()->isPointerType() && by * by < 16)) // an integer: an address only if it steps like one
                    return;
                const QualType t = to->getType().getCanonicalType();
                if (t->isPointerType() && !t->getPointeeType()->isVoidType() && !t->getPointeeType()->isFunctionType() && !t->getPointeeType()->isIncompleteType())
                    by *= h.ctx.getTypeSizeInChars(t->getPointeeType()).getQuantity();
                if (by < 0)
                    by = -by;
                if (by > 0 && by < 0x4000)
                    h.steps[v].insert(static_cast<int>(by));
            }
            bool VisitUnaryOperator(UnaryOperator *u)
            {
                if (gather && u->isIncrementDecrementOp())
                    walks(u->getSubExpr(), 1);
                return true;
            }
            bool VisitBinaryOperator(BinaryOperator *b)
            {
                if (gather)
                {
                    Expr::EvalResult q;
                    if ((b->getOpcode() == BO_AddAssign || b->getOpcode() == BO_SubAssign) && evaluates(b->getRHS(), q, h.ctx) && q.Val.isInt())
                        walks(b->getLHS(), ival(q.Val.getInt()));
                    if (const auto *x = b->getOpcode() == BO_Assign ? dyn_cast<BinaryOperator>(b->getRHS()->IgnoreParenCasts()) : nullptr; x && (x->getOpcode() == BO_Add || x->getOpcode() == BO_Sub))
                    {
                        const auto *to = dyn_cast<DeclRefExpr>(b->getLHS()->IgnoreParenCasts()), *from = dyn_cast<DeclRefExpr>(x->getLHS()->IgnoreParenCasts());
                        if (to && from && to->getDecl() == from->getDecl() && evaluates(x->getRHS(), q, h.ctx) && q.Val.isInt())
                            walks(x->getLHS(), ival(q.Val.getInt()));
                    }
                    if (b->isAssignmentOp())
                        if (const auto *d = dyn_cast<DeclRefExpr>(b->getLHS()->IgnoreParens()))
                            if (const auto *v = dyn_cast<VarDecl>(d->getDecl()); v && v->hasLocalStorage())
                                assign(v, b->getRHS());
                    return true;
                }
                const BinaryOperatorKind k = b->getOpcode();
                if (b->isComparisonOp() && b->getLHS()->getType()->isPointerType() && b->getRHS()->getType()->isPointerType())
                    h.tie(b->getLHS(), b->getRHS());
                if (b->isComparisonOp())
                {
                    h.meets(b->getLHS(), b->getRHS(), k);
                    h.meets(b->getRHS(), b->getLHS(), k);
                    h.pair(b->getLHS(), b->getRHS());
                }
                if (k == BO_And)
                {
                    Expr::EvalResult r;
                    if (evaluates(b->getRHS(), r, h.ctx) && r.Val.isInt())
                        h.bits(b->getLHS(), ival(r.Val.getInt()));
                }
                if (b->isAssignmentOp()) // what is written is compared after; its fields are drawn too
                    h.note(b->getLHS(), b->getLHS()->getType(), nullptr);
                return true;
            }
            bool VisitIfStmt(IfStmt *i) { return test(i->getCond()); }
            bool VisitWhileStmt(WhileStmt *i) { return test(i->getCond()); }
            bool VisitDoStmt(DoStmt *i) { return test(i->getCond()); }
            bool VisitForStmt(ForStmt *i) { return test(i->getCond()); }
            bool VisitConditionalOperator(ConditionalOperator *i) { return test(i->getCond()); }
            bool test(const Expr *e)
            {
                if (!gather && e)
                    h.tested(e);
                return true;
            }
            bool VisitArraySubscriptExpr(ArraySubscriptExpr *a)
            {
                if (gather)
                    return true;
                const Expr *b = a->getBase()->IgnoreParens();
                while (const auto *c = dyn_cast<CastExpr>(b))
                {
                    if (c->getCastKind() != CK_ArrayToPointerDecay && c->getCastKind() != CK_NoOp)
                        break;
                    b = c->getSubExpr()->IgnoreParens();
                }
                if (const auto *t = h.ctx.getAsConstantArrayType(b->getType()))
                {
                    const int64_t n = static_cast<int64_t>(t->getSize().getZExtValue());
                    std::vector<Fact *> to;
                    std::set<const VarDecl *> seen;
                    h.origins(a->getIdx(), to, seen);
                    for (Fact *f : to)
                        if (n > 1)
                            f->limit = f->limit ? std::min(f->limit, n) : n;
                }
                return true;
            }
            bool VisitSwitchStmt(SwitchStmt *s)
            {
                if (gather)
                    return true;
                std::vector<Fact *> to;
                std::set<const VarDecl *> seen;
                h.origins(s->getCond(), to, seen);
                for (const SwitchCase *c = s->getSwitchCaseList(); c; c = c->getNextSwitchCase())
                    if (const auto *k = dyn_cast<CaseStmt>(c))
                    {
                        Expr::EvalResult r;
                        if (evaluates(k->getLHS(), r, h.ctx) && r.Val.isInt())
                            for (Fact *f : to)
                                f->ints.insert(ival(r.Val.getInt()));
                    }
                return true;
            }
            bool VisitImplicitCastExpr(ImplicitCastExpr *c)
            {
                if (!gather && c->getCastKind() == CK_LValueToRValue)
                {
                    h.note(c->getSubExpr(), c->getType(), nullptr);
                    if (c->getType()->isPointerType())
                        h.points(c);
                }
                return true;
            }
            bool cxxCallExpr(CallExpr *c)
            {
                const FunctionDecl *f = c->getDirectCallee();
                const Expr *object = nullptr;
                const std::vector<const Expr *> args = argumentsOf(c, object);
                if (const auto *b = dyn_cast<BinaryOperator>(c->getCallee()->IgnoreParens()); b && b->isPtrMemOp())
                {
                    const Expr *p = Translator::bare(b->getRHS());
                    while (const auto *k = dyn_cast<CastExpr>(p))
                        p = Translator::bare(k->getSubExpr());
                    for (const Point &x : gather ? std::set<Point>{} : h.where(p))
                        if (!h.regions[static_cast<size_t>(x.region)].local)
                        {
                            Fact *delta = h.field({x.region, x.offset, x.stride}, 2), *index = h.field({x.region, x.offset + 2, x.stride}, 2), *fun = h.field({x.region, x.offset + 4, x.stride}, 4);
                            if (!delta || !index || !fun)
                                continue;
                            delta->ints = {0}, delta->small = true;
                            index->ints = {0xFFFF}, index->small = true;
                            fun->fun = true;
                        }
                    return true;
                }
                const auto *m = dyn_cast_or_null<CXXMethodDecl>(f);
                const bool table_ = m && m->isVirtual() && object && !isa<CXXThisExpr>(Translator::bare(object)) ? true : m && m->isVirtual() && object;
                if (f && h.bodyOf(f))
                {
                    calls(f, args, object);
                    uint32_t at = 0;
                    if (!h.calleeAt(f, at) || (!h.facts.tails.count(at) && std::none_of(h.facts.jumps.begin(), h.facts.jumps.end(), [&](const Jump &j) { return j.target == at; })))
                        return true; // nowhere called in the original
                }
                if (gather)
                    return true;
                if (table_)
                    table(object, m);
                uint32_t a = 0;
                const bool known = f && h.calleeAt(f, a);
                if (!f)
                {
                    std::vector<Fact *> to;
                    std::set<const VarDecl *> seen;
                    const Expr *x = Translator::bare(c->getCallee());
                    while (true)
                        if (const auto *k = dyn_cast<CastExpr>(x); k && k->getCastKind() != CK_LValueToRValue)
                            x = Translator::bare(k->getSubExpr());
                        else if (const auto *u = dyn_cast<UnaryOperator>(x); u && u->getOpcode() == UO_Deref)
                            x = Translator::bare(u->getSubExpr());
                        else
                            break;
                    h.origins(x, to, seen);
                    for (Fact *k : to)
                        k->fun = true;
                }
                if (known)
                    h.results[a].type = c->isGLValue() ? h.ctx.getPointerType(c->getType()).getCanonicalType() : c->getType().getCanonicalType();
                int n = 0;
                const bool memory = f && Translator::inMemory(h.ctx, f->getReturnType());
                if (memory && known)
                    fills(a, n, c->getType(), c->getType());
                n += memory;
                if (object)
                {
                    if (const auto *method = dyn_cast_or_null<CXXMethodDecl>(f); known && method && method->isConst())
                        h.results[a].reads.insert(n);
                    passes(a, n++, h.ofObject(object), known);
                }
                for (size_t i = 0; i < args.size(); ++i)
                {
                    const QualType p = f && i < f->getNumParams() ? f->getParamDecl(static_cast<unsigned>(i))->getType() : args[i]->getType();
                    if (p->isFloatingType())
                        continue;
                    if (known && !p->getPointeeType().isNull() && p->getPointeeType().isConstQualified())
                        h.results[a].reads.insert(n);
                    if (p->isReferenceType() || Translator::block(p))
                        passes(a, n, h.where(args[i]), known);
                    else if (p->isPointerType())
                        passes(a, n, h.points(args[i]), known);
                    ++n;
                }
                return true;
            }
            static bool onlyFloats(ASTContext &ctx, QualType t)
            {
                t = t.getCanonicalType();
                while (t->isArrayType())
                    t = ctx.getAsArrayType(t)->getElementType().getCanonicalType();
                if (const auto *r = t->getAs<RecordType>())
                {
                    for (const FieldDecl *f : r->getDecl()->fields())
                        if (!onlyFloats(ctx, f->getType()))
                            return false;
                    return true;
                }
                return t->isFloatingType();
            }
            void fills(uint32_t a, int i, QualType whole, QualType)
            {
                h.results[a].outs[i] = {std::min(static_cast<uint32_t>(h.ctx.getTypeSizeInChars(whole).getQuantity()), 256u), onlyFloats(h.ctx, whole)};
            }
            void passes(uint32_t a, int i, const std::set<Point> &to, bool known) // places of the function's own handed to a call: it may fill them
            {
                for (const Point &p : to)
                {
                    const Region &r = h.regions[static_cast<size_t>(p.region)];
                    if (!r.local || !known || r.type.isNull())
                        continue;
                    int64_t size = h.ctx.getTypeSizeInChars(r.type).getQuantity() - p.offset;
                    if (p.stride)
                        size = std::min<int64_t>(size, p.stride);
                    if (size <= 0)
                        continue;
                    const bool flt = onlyFloats(h.ctx, r.type);
                    auto &o = h.results[a].outs;
                    const uint32_t bytes = static_cast<uint32_t>(std::min<int64_t>(size, 256));
                    if (const auto it = o.find(i); it == o.end())
                        o[i] = {bytes, flt};
                    else
                        it->second = {std::min(it->second.first, bytes), it->second.second && flt};
                }
            }
            bool VisitCallExpr(CallExpr *c)
            {
                if (g_cxx)
                    return cxxCallExpr(c);
                const FunctionDecl *f = c->getDirectCallee();
                const FunctionDecl *body = nullptr;
                uint32_t a = 0;
                const bool known = f && h.calleeAt(f, a);
                if (f && f->hasBody(body) && body->isInlineSpecified())
                {
                    if (gather)
                    {
                        for (unsigned i = 0; i < body->getNumParams() && i < c->getNumArgs(); ++i)
                            assign(body->getParamDecl(i), c->getArg(i));
                        if (h.bodies.insert(body).second)
                            TraverseStmt(body->getBody());
                    }
                    else if (h.bodies.insert(body).second)
                        TraverseStmt(body->getBody());
                    if (!known)
                        return true;
                }
                if (gather)
                    return true;
                if (!f)
                {
                    const Expr *x = c->getCallee()->IgnoreParens();
                    while (true)
                    {
                        if (const auto *k = dyn_cast<CastExpr>(x); k && k->getCastKind() != CK_LValueToRValue)
                            x = k->getSubExpr()->IgnoreParens();
                        else if (const auto *u = dyn_cast<UnaryOperator>(x); u && u->getOpcode() == UO_Deref)
                            x = u->getSubExpr()->IgnoreParens();
                        else
                            break;
                    }
                    std::vector<Fact *> to;
                    std::set<const VarDecl *> seen;
                    h.origins(x, to, seen);
                    for (Fact *k : to)
                        k->fun = true;
                }
                if (known)
                    h.results[a].type = c->getType().getCanonicalType();
                for (unsigned i = 0; i < c->getNumArgs(); ++i)
                {
                    const QualType t = c->getArg(i)->getType().getCanonicalType();
                    if (!t->isPointerType())
                        continue;
                    for (const Point &p : h.points(c->getArg(i)))
                    {
                        const Region &r = h.regions[static_cast<size_t>(p.region)];
                        if (!r.local || !known)
                            continue;
                        int64_t size = h.ctx.getTypeSizeInChars(r.var->getType()).getQuantity() - p.offset;
                        if (p.stride) // &local[i]
                            size = std::min<int64_t>(size, p.stride);
                        QualType e = r.var->getType().getCanonicalType();
                        while (e->isArrayType())
                            e = h.ctx.getAsArrayType(e)->getElementType().getCanonicalType();
                        bool flt = e->isFloatingType();
                        if (const auto *rt = e->getAs<RecordType>())
                        {
                            flt = true;
                            for (const FieldDecl *m : rt->getDecl()->fields())
                            {
                                QualType x = m->getType().getCanonicalType();
                                while (x->isArrayType())
                                    x = h.ctx.getAsArrayType(x)->getElementType().getCanonicalType();
                                flt &= x->isFloatingType();
                            }
                        }
                        if (size > 0)
                            {
                                auto &o = h.results[a].outs;
                                const uint32_t bytes = static_cast<uint32_t>(std::min<int64_t>(size, 256));
                                const auto it = o.find(static_cast<int>(i));
                                if (it == o.end())
                                    o[static_cast<int>(i)] = {bytes, flt};
                                else // the least any of the calls gives it
                                    it->second = {std::min(it->second.first, bytes), it->second.second && flt};
                            }
                    }
                }
                return true;
            }
        };

        static string values(Fact f, bool pointers)
        {
            if (!pointers || (f.to.empty() && f.tied.empty())) // a pointer's bits aren't an address
                f.ints.insert(f.masks.begin(), f.masks.end());
            string s;
            auto add = [&](const string &x) { s += " " + (x == "F" ? "0F" : x); }; // a lone F is a function to the fuzzer
            char t[64];
            if (f.fun)
                return " F F F";
            if (f.small)
            {
                for (const int64_t v : f.ints)
                    add(hex(static_cast<uint32_t>(v)).substr(2));
                return s;
            }
            if (pointers && !f.tied.empty())
            {
                for (const auto &[r, size] : f.tied)
                    for (int i = 0; i < 9; ++i)
                    {
                        std::snprintf(t, sizeof(t), "~%d+%llX", r, static_cast<unsigned long long>(size ? size * i : 0));
                        add(t);
                    }
                return s;
            }
            if (pointers && !f.to.empty())
            {
                for (const Point &p : f.to)
                {
                    std::snprintf(t, sizeof(t), "@%d", p.region);
                    for (int i = 0; i < 12; ++i)
                        add(t);
                }
                if (f.nullable)
                    add("0"), add("0");
                for (const int64_t v : f.ints)
                    if (v < 0 || v > 1)
                        add(hex(static_cast<uint32_t>(v)).substr(2));
                return s;
            }
            if (f.flt)
            {
                for (const char *x : {"f0", "f1", "f-1", "f-1..1", "f-10..10", "f-200..200", "f0..1"})
                    add(x);
                int n = 0;
                for (const float v : f.floats)
                    if (++n <= 24)
                    {
                        std::snprintf(t, sizeof(t), "f%.9g", static_cast<double>(v));
                        add(t);
                    }
                return s;
            }
            if (f.limit)
            {
                const string all = "0.." + hex(static_cast<uint64_t>(f.limit - 1)).substr(2);
                for (int i = 0; i < 6; ++i)
                    add(f.step == 1 ? all : hex(static_cast<uint64_t>(i * 16)).substr(2));
                for (const int64_t v : f.ints)
                    if (v >= -1 && v < 0x10000)
                        add(hex(static_cast<uint32_t>(v)).substr(2));
                return s;
            }
            for (const char *x : {"0", "1", "2", "0..5", "0..20", "FFFFFFFF"})
                add(x);
            int n = 0;
            for (const int64_t v : f.ints)
                if (++n <= 64)
                {
                    const string x = hex(f.size == 8u ? static_cast<uint64_t>(v) : static_cast<uint32_t>(v)).substr(2);
                    add(x), add(x);
                }
            if (f.ints.size() < 2)
                add("0..FFFFFFFF");
            return s;
        }

    public:
        Heap(ASTContext &c, const FunctionDecl *f, const Facts &x) : ctx(c), fn(f), facts(x)
        {
            int i = 0;
            for (const ParmVarDecl *p : f->parameters())
                paramOf[p] = i++;
            if (g_cxx)
            {
                if (const auto *m = dyn_cast<CXXMethodDecl>(f); m && !m->isStatic())
                    region("record " + m->getParent()->getNameAsString(), 0);
                i = 0;
                for (const ParmVarDecl *p : f->parameters())
                {
                    const QualType t = p->getType().getCanonicalType();
                    if (t->isReferenceType() || Translator::block(t))
                        classOf(ctx.getPointerType(t->isReferenceType() ? t->getPointeeType() : t), "param " + std::to_string(i), 0);
                    ++i;
                }
            }
            {
                Walk w(*this, true);
                g_cxx ? w.body(f) : (void)w.TraverseStmt(f->getBody());
            }
            for (int pass = 0; pass < 3; ++pass)
            {
                bodies.clear();
                Walk w(*this, false);
                g_cxx ? w.body(f) : (void)w.TraverseStmt(f->getBody());
            }
        }
        // fn <address> <name> <frame> <result: v i p f> <branches> <loops> <jumps>, and:
        //   region <n> <instances> <bytes> [<address>]; field <region> <offset> <bytes> <stride> values; arg <int or float register> i|f values
        //   site <n> <the return address meant>; ret <callee> i|f values; out <callee> <argument> <bytes> i|f
        string spec(const std::vector<uint32_t> &ras, const std::vector<uint32_t> &targets, int branches, int loops, int jumps, int cases, int gaps)
        {
            std::ostringstream s;
            char id[16];
            std::snprintf(id, sizeof(id), "%06X", facts.address);
            const QualType r = fn->getReturnType().getCanonicalType();
            s << "fn " << id << " " << facts.name << " " << hex(facts.frame).substr(2) << " " << (r->isVoidType() ? 'v' : r->isFloatingType() ? 'f' : r->isPointerType() ? 'p' : 'i') << " " << branches << " " << loops << " " << jumps << " " << cases
              << "\n";
            for (size_t i = 0; i < regions.size(); ++i)
            {
                const Region &g = regions[i];
                if (g.local)
                    continue;
                int64_t top = std::max<int64_t>(0x40, g.least);
                for (const Region &o : regions)
                    for (const auto &[k, f] : o.fields)
                        for (const auto &[r, size] : f.tied)
                            if (r == static_cast<int>(i))
                                top = std::max<int64_t>(top, size * 9);
                for (const auto &[k, f] : g.fields)
                    top = std::max(top, k.first + (k.second ? std::min<int64_t>(k.second, 0x400) * 12 : 0) + static_cast<int64_t>(f.size));
                s << "region " << i << " 3 " << hex(static_cast<uint64_t>(std::min<int64_t>((top + 0x1F) & ~0xFll, kMost))).substr(2) << " " << hex(g.at).substr(2) << " # " << g.key << "\n";
                for (const auto &[k, f] : g.fields)
                    if (k.first >= 0 && k.first + f.size <= kMost)
                        s << (g.fixed ? "const " : "field ") << i << " " << hex(static_cast<uint64_t>(k.first)).substr(2) << " " << f.size << " " << k.second << values(f, true) << "\n";
            }
            int ni = 0, nf = 0, n = 0, onStack = 0;
            if (g_cxx)
            {
                s << "unset\n";
                if (gaps)
                    s << "gaps " << gaps << "\n";
                for (const char *x : {"fptoui", "__floatdisf", "__fixunssfdi", "__muldi3"})
                    if (uint32_t a = 0; cxxAddress(x, a) && std::find(targets.begin(), targets.end(), a) != targets.end())
                        s << "quiet " << hex(a).substr(2) << "\n";
                for (unsigned i = 0, at = (isa<CXXMethodDecl>(fn) && !llvm::cast<CXXMethodDecl>(fn)->isStatic() ? 1u : 0u) + (Translator::inMemory(ctx, fn->getReturnType()) ? 1u : 0u); i < fn->getNumParams(); ++i)
                    if (const QualType t = fn->getParamDecl(i)->getType().getCanonicalType(); !t->isFloatingType())
                    {
                        if (t->isIntegralOrEnumerationType() && ctx.getTypeSizeInChars(t).getQuantity() == 8)
                            s << "long arg " << at << "\n";
                        ++at;
                    }
                for (const auto &[a, c] : results)
                    if (!c.type.isNull() && c.type->isIntegralOrEnumerationType() && ctx.getTypeSizeInChars(c.type).getQuantity() == 8)
                        s << "long ret " << hex(a).substr(2) << "\n";
                if (Translator::inMemory(ctx, fn->getReturnType()))
                    s << "region " << regions.size() << " 3 " << hex((ctx.getTypeSizeInChars(fn->getReturnType()).getQuantity() + 0x1F) & ~0xF).substr(2) << " 0 # the value\narg " << ni++ << " i @" << regions.size() << "\n";
                if (const auto *m = dyn_cast<CXXMethodDecl>(fn); m && !m->isStatic())
                {
                    const int k = region("record " + m->getParent()->getNameAsString(), 0);
                    s << "arg " << ni++ << " i @" << k << "\n";
                }
                if (isa<CXXDestructorDecl>(fn))
                    s << "arg " << ni++ << " i 0 1 2 3\n";
            }
            for (const ParmVarDecl *p : fn->parameters())
            {
                QualType t = p->getType().getCanonicalType();
                if (g_cxx && (t->isReferenceType() || Translator::block(t)))
                {
                    if (!t->isReferenceType() && ctx.getTypeSizeInChars(t).getQuantity() <= 8 && !Translator::inMemory(ctx, t))
                    {
                        s << "arg " << ni++ << " i 0 1 2 0..FFFFFFFF\n", ++n;
                        continue;
                    }
                    t = ctx.getPointerType(t->isReferenceType() ? t->getPointeeType() : t).getCanonicalType();
                    const int k = classOf(t, "param " + std::to_string(n), 0);
                    s << "arg " << (ni < 8 ? ni : 100 + onStack++) << " i @" << k << "\n", ++ni, ++n;
                    continue;
                }
                Fact f = args[n];
                f.flt = t->isFloatingType();
                if (t->isPointerType() || !ofVar(p).empty())
                    f.to = t->isPointerType() || derefs(p) ? std::set<Point>{{*ofVar(p).begin()}} : std::set<Point>{};
                f.size = static_cast<uint32_t>(ctx.getTypeSizeInChars(t).getQuantity());
                const char *kind = kindOf(t);
                const int reg = f.flt ? nf++ : ni++;
                s << "arg " << (reg < 8 ? reg : 100 + onStack++) << " " << kind << values(f, true) << "\n";
                ++n;
            }
            for (auto &[a, c] : results)
            {
                Fact f = c.result;
                f.flt = !c.type.isNull() && c.type->isFloatingType();
                if (!c.type.isNull() && !c.type->isPointerType() && !(c.type->isIntegralOrEnumerationType() && f.to.size()))
                    f.to.clear();
                s << "ret " << hex(a).substr(2) << " " << kindOf(c.type) << values(f, true) << "\n";
                for (const auto &[i, o] : c.outs)
                    s << "out " << hex(a).substr(2) << " " << i << " " << o.first << (c.reads.count(i) ? " c" : o.second ? " f" : " i") << "\n";
            }
            for (size_t i = 0; i < ras.size(); ++i)
                s << "site " << i << " " << hex(ras[i]).substr(2) << " " << hex(targets[i]).substr(2) << "\n";
            s << "end\n";
            return s.str();
        }
        const char *kindOf(QualType t) const
        {
            if (t.isNull())
                return "i";
            t = t.getCanonicalType();
            if (t->isFloatingType())
                return "f";
            if (!t->isIntegralOrEnumerationType())
                return "i";
            const uint32_t n = static_cast<uint32_t>(ctx.getTypeSizeInChars(t).getQuantity());
            const bool sign = t->isSignedIntegerOrEnumerationType();
            return n == 1u ? (sign ? "s8" : "u8") : n == 2u ? (sign ? "s16" : "u16") : "i";
        }
        bool derefs(const VarDecl *v) // an integer parameter used as an address
        {
            for (const Point &p : ofVar(v))
                if (!regions[static_cast<size_t>(p.region)].fields.empty())
                    return true;
            return false;
        }
    };
