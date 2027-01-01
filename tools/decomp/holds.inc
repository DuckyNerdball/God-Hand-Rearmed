        // ---- what holds where the translation is: a variable's range, where a pointer leads. For the conditions gcc leaves out (an inline
        // function's constant arguments) and those that can only go one way: a list's node that was just tested, a loop's counter against a
        // number past its end, a local's address against another's. The first aren't written; the others aren't counted as branches to cover.
        struct Known
        {
            bool has = false;
            int64_t lo = 0, hi = 0;
            bool one() const { return has && lo == hi; }
        };
        struct Holds
        {
            std::map<const VarDecl *, Known> number;
            std::map<const VarDecl *, Place> place;
            std::vector<Place> some; // these were tested: not null
            struct Cell // memory just written with a number
            {
                Place at;
                uint32_t bytes;
                Known number;
            };
            std::vector<Cell> cells; // (his C++)
        };
        Holds always, now; // of an inline function's parameters that nothing changes; of the rest, here
        std::vector<Holds> switches;

        static Known range(int64_t lo, int64_t hi) { return {true, lo, hi}; }
        Known ofType(QualType t) const
        {
            t = t.getCanonicalType();
            if (!t->isIntegralOrEnumerationType() || sizeOf(t) > 2u)
                return {};
            const int64_t n = int64_t{1} << (8u * sizeOf(t));
            return isSigned(t) ? range(-n / 2, n / 2 - 1) : range(0, n - 1);
        }
        Known fits(Known k, QualType t) const // a value cast to t: itself if t holds all of it
        {
            const uint32_t bytes = sizeOf(t);
            if (!k.has)
                return ofType(t);
            if (bytes >= 8u)
                return isSigned(t) || k.lo >= 0 ? k : Known{};
            const int64_t n = int64_t{1} << (8u * bytes);
            const bool all = isSigned(t) ? k.lo >= -n / 2 && k.hi < n / 2 : k.lo >= 0 && k.hi < n;
            return all ? k : ofType(t);
        }
        Known known(const Expr *e, bool sure = false) // sure: only what gcc knows too
        {
            e = e->IgnoreParens();
            const QualType t = e->getType().getCanonicalType();
            if (e->isValueDependent() || !t->isIntegralOrEnumerationType())
                return {};
            Expr::EvalResult r;
            if (evaluates(e, r, ctx) && r.Val.isInt() && !r.HasSideEffects)
                return range(ival(r.Val.getInt()), ival(r.Val.getInt()));
            if (const auto *m = dyn_cast<MaterializeTemporaryExpr>(e))
                return known(m->getSubExpr(), sure);
            const auto variable = [&](const Expr *x) {
                if (const auto *d = dyn_cast<DeclRefExpr>(x->IgnoreParens()))
                    if (const auto *v = dyn_cast<VarDecl>(d->getDecl()))
                    {
                        if (const auto it = always.number.find(v); it != always.number.end())
                            return it->second;
                        if (const auto it = now.number.find(v); !sure && it != now.number.end())
                            return it->second;
                    }
                return Known{};
            };
            if (const auto *c = dyn_cast<CastExpr>(e))
            {
                const Expr *x = c->getSubExpr();
                if (c->getCastKind() == CK_LValueToRValue)
                {
                    const Known k = variable(x);
                    if (!k.has && g_cxx && !now.cells.empty())
                        if (const Place p = lies(x); !p.base.empty())
                            for (const Holds::Cell &q : now.cells)
                                if (same(q.at, p) && q.bytes == sizeOf(t))
                                    return q.number;
                    return k.has ? k : ofType(t);
                }
                if (c->getCastKind() == CK_NoOp)
                    return x->isGLValue() ? variable(x) : known(x, sure);
                if (c->getCastKind() == CK_IntegralCast)
                    return fits(known(x, sure), t);
                return {};
            }
            if (isa<DeclRefExpr>(e))
                return variable(e);
            const auto *b = dyn_cast<BinaryOperator>(e);
            if (!b)
                return {};
            if (b->isComparisonOp() || b->isLogicalOp())
                return range(0, 1);
            const Known x = known(b->getLHS(), sure), y = known(b->getRHS(), sure);
            constexpr int64_t most = int64_t{1} << 40;
            const bool small = x.has && y.has && x.lo > -most && x.hi < most && y.lo > -most && y.hi < most;
            switch (b->getOpcode())
            {
            case BO_And:
                if (y.one() && y.lo >= 0)
                    return range(0, y.lo);
                return {};
            case BO_Add: return small ? fits(range(x.lo + y.lo, x.hi + y.hi), t) : Known{};
            case BO_Sub: return small ? fits(range(x.lo - y.hi, x.hi - y.lo), t) : Known{};
            case BO_Mul: return small && y.one() && y.lo >= 0 && y.lo < 65536 && x.hi < (int64_t{1} << 32) && x.lo > -(int64_t{1} << 32) ? fits(range(x.lo * y.lo, x.hi * y.lo), t) : Known{};
            case BO_Div: return x.has && y.one() && y.lo > 0 ? range(x.lo / y.lo, x.hi / y.lo) : Known{};
            case BO_Shr: return x.has && y.one() && y.lo >= 0 && y.lo < 64 && (isSigned(t) || x.lo >= 0) ? range(x.lo >> y.lo, x.hi >> y.lo) : Known{};
            case BO_Rem:
                if (y.one() && y.lo > 0)
                    return (x.has && x.lo >= 0) || !isSigned(t) ? range(0, y.lo - 1) : range(1 - y.lo, y.lo - 1);
                return {};
            default: return {};
            }
        }

        string printed(const Stmt *s) const
        {
            string r;
            llvm::raw_string_ostream o(r);
            s->printPretty(o, nullptr, policy);
            return o.str();
        }
        void mentions(const Stmt *s, Place &p) const
        {
            if (!s)
                return;
            if (const auto *d = dyn_cast<DeclRefExpr>(s))
                if (const auto *v = dyn_cast<VarDecl>(d->getDecl()))
                {
                    p.of.insert(v);
                    if (!v->hasLocalStorage() || addressTaken.count(v))
                        p.memory = true;
                }
            if (isa<MemberExpr>(s) || isa<ArraySubscriptExpr>(s) || isa<CallExpr>(s))
                p.memory = true;
            if (const auto *u = dyn_cast<UnaryOperator>(s); u && u->getOpcode() == UO_Deref)
                p.memory = true;
            for (const Stmt *x : s->children())
                mentions(x, p);
        }
        Place moved(Place p, int64_t by) const
        {
            p.at += by;
            return p.base.empty() ? Place{} : p;
        }
        int64_t elementOf(QualType t) const
        {
            t = t.getCanonicalType();
            if (!t->isPointerType() || t->getPointeeType()->isVoidType() || t->getPointeeType()->isIncompleteType() || t->getPointeeType()->isFunctionType())
                return 1;
            return ctx.getTypeSizeInChars(t->getPointeeType()).getQuantity();
        }
        // Where a pointer (or an integer used as one) leads.
        Place leads(const Expr *e)
        {
            e = g_cxx ? bare(e) : e->IgnoreParens();
            if (isa<CXXThisExpr>(e))
                return selves.empty() ? Place{} : selves.back().place;
            if (const auto *c = dyn_cast<CastExpr>(e); c && (upward(c) || c->getCastKind() == CK_BaseToDerived))
                return moved(leads(c->getSubExpr()), upward(c) ? baseOffset(c, true) : -baseOffset(c, false));
            if (const auto *c = dyn_cast<CastExpr>(e))
                switch (c->getCastKind())
                {
                case CK_ArrayToPointerDecay: return lies(c->getSubExpr());
                case CK_BitCast: case CK_NoOp: case CK_IntegralToPointer: case CK_PointerToIntegral: return leads(c->getSubExpr());
                case CK_IntegralCast: return sizeOf(c->getType()) == 4u && sizeOf(c->getSubExpr()->getType()) == 4u ? leads(c->getSubExpr()) : Place{};
                case CK_LValueToRValue:
                    if (const auto *d = dyn_cast<DeclRefExpr>(c->getSubExpr()->IgnoreParenCasts()))
                        if (const auto *v = dyn_cast<VarDecl>(d->getDecl()))
                        {
                            if (const auto it = always.place.find(v); it != always.place.end())
                                return it->second;
                            if (const auto it = now.place.find(v); it != now.place.end())
                                return it->second;
                        }
                    break;
                default: break;
                }
            if (const auto *u = dyn_cast<UnaryOperator>(e); u && u->getOpcode() == UO_AddrOf)
                return lies(u->getSubExpr());
            if (const auto *b = dyn_cast<BinaryOperator>(e); b && (b->getOpcode() == BO_Add || b->getOpcode() == BO_Sub))
            {
                const Expr *x = b->getLHS(), *y = b->getRHS();
                Known k = known(y);
                if (!k.one() && b->getOpcode() == BO_Add)
                    std::swap(x, y), k = known(y);
                if (k.one() && k.lo > -0x100000 && k.lo < 0x100000)
                    return moved(leads(x), (b->getOpcode() == BO_Sub ? -k.lo : k.lo) * elementOf(x->getType()));
            }
            Expr::EvalResult r;
            Place p;
            if (e->HasSideEffects(ctx))
                return p;
            if (const Known k = known(e); k.one())
                return {"0", k.lo, {}, false};
            const Expr *bare = e;
            while (const auto *c = dyn_cast<CastExpr>(bare)) // (int)p, (char *)p, p: the same
            {
                if (c->getCastKind() == CK_IntegralCast && (sizeOf(c->getType()) != 4u || sizeOf(c->getSubExpr()->getType()) != 4u))
                    break;
                bare = c->getSubExpr()->IgnoreParens();
            }
            p.base = printed(bare);
            if (const auto *d = dyn_cast<DeclRefExpr>(bare))
                if (const auto it = params.find(dyn_cast<VarDecl>(d->getDecl())); it != params.end())
                    p.base = it->second; // of two expansions of the same inline function
            mentions(bare, p);
            return p;
        }
        static string idOf(const VarDecl *v)
        {
            char t[32];
            std::snprintf(t, sizeof(t), "%p", static_cast<const void *>(v));
            return t;
        }
        // An lvalue's address.
        Place lies(const Expr *e)
        {
            e = g_cxx ? bare(e) : e->IgnoreParens();
            if (const auto *c = dyn_cast<CastExpr>(e); c && (upward(c) || c->getCastKind() == CK_BaseToDerived))
                return moved(lies(c->getSubExpr()), upward(c) ? baseOffset(c, true) : -baseOffset(c, false));
            if (const auto *d = dyn_cast<DeclRefExpr>(e))
            {
                const auto *v = dyn_cast<VarDecl>(d->getDecl());
                if (!v)
                    return {};
                if (v->getType()->isReferenceType())
                {
                    if (const auto it = always.place.find(v); it != always.place.end())
                        return it->second;
                    return {"*" + idOf(v), 0, {v}, false};
                }
                return {string(v->hasLocalStorage() ? "&" : "$") + idOf(v), 0, {}, false};
            }
            if (const auto *m = dyn_cast<MemberExpr>(e))
            {
                const auto *f = dyn_cast<FieldDecl>(m->getMemberDecl());
                if (!f || f->isBitField())
                    return {};
                return moved(m->isArrow() ? leads(m->getBase()) : lies(m->getBase()), static_cast<int64_t>(ctx.getASTRecordLayout(f->getParent()).getFieldOffset(f->getFieldIndex()) / 8u));
            }
            if (const auto *a = dyn_cast<ArraySubscriptExpr>(e))
            {
                const Place p = leads(a->getBase());
                if (const Known k = known(a->getIdx()); k.one())
                    return moved(p, k.lo * elementOf(a->getBase()->getType()));
                if (p.base.empty() || a->getIdx()->HasSideEffects(ctx))
                    return {};
                Place q = p;
                q.base += "[" + printed(a->getIdx()) + "*" + str(elementOf(a->getBase()->getType())) + "]";
                mentions(a->getIdx(), q);
                return q;
            }
            if (const auto *u = dyn_cast<UnaryOperator>(e); u && u->getOpcode() == UO_Deref)
                return leads(u->getSubExpr());
            if (const auto *c = dyn_cast<CastExpr>(e); c && (c->getCastKind() == CK_NoOp || c->getCastKind() == CK_LValueBitCast))
                return lies(c->getSubExpr());
            if (const auto *m = dyn_cast<MaterializeTemporaryExpr>(e))
                return m->getSubExpr()->isGLValue() ? lies(m->getSubExpr()) : Place{};
            return {};
        }

        static constexpr const char *kTrue = "/*+*/", *kFalse = "/*-*/"; // after a condition that goes only this way here (line() takes them out)
        static int settledAs(const string &c)
        {
            return c == "true" || c.find(kTrue) != string::npos ? 1 : c == "false" || c.find(kFalse) != string::npos ? 0 : -1;
        }
        static string unmarked(string c)
        {
            for (const char *m : {kTrue, kFalse})
                for (size_t i; (i = c.find(m)) != string::npos;)
                    c.erase(i, 5);
            return c;
        }
        static string marked(const string &c, int which) { return which < 0 ? unmarked(c) : unmarked(c) + (which ? kTrue : kFalse); }
        static int decide(BinaryOperatorKind k, Known x, Known y)
        {
            if (!x.has || !y.has)
                return -1;
            switch (k)
            {
            case BO_LT: return x.hi < y.lo ? 1 : x.lo >= y.hi ? 0 : -1;
            case BO_GT: return decide(BO_LT, y, x);
            case BO_GE: return x.lo >= y.hi ? 1 : x.hi < y.lo ? 0 : -1;
            case BO_LE: return decide(BO_GE, y, x);
            case BO_EQ: return x.one() && y.one() && x.lo == y.lo ? 1 : x.hi < y.lo || y.hi < x.lo ? 0 : -1;
            case BO_NE: return x.one() && y.one() && x.lo == y.lo ? 0 : x.hi < y.lo || y.hi < x.lo ? 1 : -1;
            default: return -1;
            }
        }
        // Neither the function's own parameters nor what they lead to can be the address of one of its locals.
        bool notOurs(const Expr *e, const Place &p)
        {
            if (p.base.empty())
                return false;
            if (p.base[0] == '&' || p.base[0] == '$' || p.base[0] == '0')
                return true;
            e = e->IgnoreParenCasts();
            if (isa<MemberExpr>(e) || isa<CallExpr>(e) || isa<ArraySubscriptExpr>(e))
                return true;
            for (const VarDecl *v : p.of)
                if (!isa<ParmVarDecl>(v) || params.count(v) || changed(fn->getBody(), v))
                    return false;
            return !p.of.empty();
        }
        int settled(const Expr *l, const Expr *r, BinaryOperatorKind k)
        {
            const QualType t = l->getType().getCanonicalType();
            if (t->isIntegralOrEnumerationType())
            {
                const Known x = known(l), y = known(r);
                if (!isSigned(t) && ((x.has && x.lo < 0) || (y.has && y.lo < 0)))
                    return -1;
                if (const int d = decide(k, x, y); d >= 0)
                    return d;
            }
            if ((k != BO_EQ && k != BO_NE) || (!t->isPointerType() && sizeOf(t) != 4u) || t->isFloatingType())
                return -1;
            const Place x = leads(l), y = leads(r);
            if (x.base.empty() || y.base.empty())
                return -1;
            const int unequal = k == BO_NE;
            if (x.base == y.base)
                return x.at == y.at ? !unequal : unequal;
            const auto own = [](const Place &p) { return p.base[0] == '&'; };
            const auto null = [](const Place &p) { return p.base == "0" && p.at == 0; };
            if ((own(x) && notOurs(r, y)) || (own(y) && notOurs(l, x)))
                return unequal;
            if ((null(x) && (y.base[0] == '$' || y.at > 0)) || (null(y) && (x.base[0] == '$' || x.at > 0))) // a member's address
                return unequal;
            if ((null(x) && isSome(y)) || (null(y) && isSome(x)))
                return unequal;
            return -1;
        }

        static bool changed(const Stmt *s, const VarDecl *v) // is the variable assigned anywhere in it?
        {
            return changes(s, v) != 0;
        }
        static int changes(const Stmt *s, const VarDecl *v, const Expr **how = nullptr)
        {
            if (!s)
                return 0;
            int n = 0;
            const Expr *to = nullptr;
            if (const auto *b = dyn_cast<BinaryOperator>(s); b && b->isAssignmentOp())
                to = b->getLHS();
            if (const auto *u = dyn_cast<UnaryOperator>(s); u && (u->isIncrementDecrementOp() || u->getOpcode() == UO_AddrOf))
                to = u->getSubExpr();
            if (to)
                if (const auto *d = dyn_cast<DeclRefExpr>(to->IgnoreParenCasts()); d && d->getDecl() == v)
                {
                    ++n;
                    if (how)
                        *how = llvm::cast<Expr>(s);
                }
            if (const auto *a = dyn_cast<GCCAsmStmt>(s))
                for (unsigned i = 0; i < a->getNumOutputs(); ++i)
                    if (const auto *d = dyn_cast<DeclRefExpr>(a->getOutputExpr(i)->IgnoreParenCasts()); d && d->getDecl() == v)
                        ++n;
            if (const auto *d = dyn_cast<DeclStmt>(s))
                for (const Decl *x : d->decls())
                    if (x == v)
                        ++n;
            for (const Stmt *x : s->children())
                n += changes(x, v, how);
            return n;
        }
        bool stores(const Stmt *s) const // writes to memory, or calls what may
        {
            if (!s)
                return false;
            if (isa<CallExpr>(s) || isa<GCCAsmStmt>(s))
                return true;
            const Expr *to = nullptr;
            if (const auto *b = dyn_cast<BinaryOperator>(s); b && b->isAssignmentOp())
                to = b->getLHS();
            if (const auto *u = dyn_cast<UnaryOperator>(s); u && u->isIncrementDecrementOp())
                to = u->getSubExpr();
            if (to)
            {
                const auto *d = dyn_cast<DeclRefExpr>(to->IgnoreParenCasts());
                const auto *v = d ? dyn_cast<VarDecl>(d->getDecl()) : nullptr;
                if (!v || !v->hasLocalStorage() || addressTaken.count(v) || v->getType()->isReferenceType() || v->getType()->isRecordType())
                    return true;
            }
            for (const Stmt *x : s->children())
                if (stores(x))
                    return true;
            return false;
        }
        static bool same(const Place &a, const Place &b) { return !a.base.empty() && a.base == b.base && a.at == b.at; }
        // What a condition that held says: which values aren't null.
        void says(const Expr *c, bool held, std::vector<Place> &to)
        {
            c = c->IgnoreParens();
            if (const auto *x = dyn_cast<CastExpr>(c); x && (x->getCastKind() == CK_PointerToBoolean || x->getCastKind() == CK_IntegralToBoolean))
                return says(x->getSubExpr(), held, to);
            if (const auto *u = dyn_cast<UnaryOperator>(c); u && u->getOpcode() == UO_LNot)
                return says(u->getSubExpr(), !held, to);
            const Expr *e = nullptr;
            if (const auto *b = dyn_cast<BinaryOperator>(c))
            {
                if (b->getOpcode() == (held ? BO_LAnd : BO_LOr))
                {
                    says(b->getLHS(), held, to);
                    says(b->getRHS(), held, to);
                    return;
                }
                if (b->getOpcode() == (held ? BO_NE : BO_EQ))
                    if (const Place y = leads(b->getRHS()); y.base == "0" && y.at == 0)
                        e = b->getLHS();
            }
            else if (held)
                e = c;
            if (!e || e->HasSideEffects(ctx) || sizeOf(e->getType()) != 4u || e->getType()->isFloatingType())
                return;
            if (const Place p = leads(e); !p.base.empty())
                to.push_back(p);
        }
        bool isSome(const Place &p) const
        {
            return std::any_of(now.some.begin(), now.some.end(), [&](const Place &q) { return same(p, q); });
        }
        // After a statement: what it changed isn't known any more.
        void forget(const Stmt *s)
        {
            const bool wrote = stores(s);
            if (wrote)
                now.cells.clear();
            const auto stale = [&](const Place &p) {
                return (p.memory && wrote) || std::any_of(p.of.begin(), p.of.end(), [&](const VarDecl *v) { return changed(s, v); });
            };
            now.some.erase(std::remove_if(now.some.begin(), now.some.end(), stale), now.some.end());
            for (auto it = now.number.begin(); it != now.number.end();)
                it = changed(s, it->first) ? now.number.erase(it) : std::next(it);
            for (auto it = now.place.begin(); it != now.place.end();)
                it = changed(s, it->first) || stale(it->second) ? now.place.erase(it) : std::next(it);
        }
        void assigned(const VarDecl *v, const Known &k, const Place &p)
        {
            if (addressTaken.count(v) || !v->hasLocalStorage())
                return;
            if (k.has)
                now.number[v] = k;
            if (!p.base.empty() && !p.of.count(v))
                now.place[v] = p;
        }
        // A counting loop: its counter from where it starts to the end it is tested against.
        void counting(const Stmt *whole, const Expr *cond, bool inBody)
        {
            const auto *b = dyn_cast_or_null<BinaryOperator>(cond ? cond->IgnoreParens() : nullptr);
            if (!b || (b->getOpcode() != BO_LT && b->getOpcode() != BO_NE && b->getOpcode() != BO_LE && b->getOpcode() != BO_GE && b->getOpcode() != BO_GT))
                return;
            const Expr *x = b->getLHS()->IgnoreParenCasts();
            if (const auto *u = dyn_cast<UnaryOperator>(x); u && u->isIncrementDecrementOp())
                x = u->getSubExpr()->IgnoreParens();
            const auto *d = dyn_cast<DeclRefExpr>(x);
            const auto *v = d ? dyn_cast<VarDecl>(d->getDecl()) : nullptr;
            const Known end = known(b->getRHS());
            if (!v || !end.one() || addressTaken.count(v) || sizeOf(v->getType()) != 4u)
                return;
            const auto it = before.number.find(v);
            const Expr *how = nullptr;
            if (it == before.number.end() || changes(whole, v, &how) != 1 || !how)
                return;
            const auto *u = dyn_cast<UnaryOperator>(how);
            if (!u || !u->isIncrementDecrementOp())
                return;
            const bool up = u->isIncrementOp();
            const Known from = it->second;
            if (up && b->getOpcode() != BO_GE && b->getOpcode() != BO_GT && from.hi <= end.lo)
            {
                const int64_t last = b->getOpcode() == BO_LE ? end.lo : end.lo - 1; // the last that passes the test
                now.number[v] = range(from.lo, inBody ? last : last + 2);
            }
            if (!up && (b->getOpcode() == BO_GE || b->getOpcode() == BO_GT || b->getOpcode() == BO_NE) && from.lo >= end.lo)
            {
                const int64_t last = b->getOpcode() == BO_GE ? end.lo : end.lo + 1;
                now.number[v] = range(inBody ? last : last - 2, from.hi);
            }
        }
        Holds before; // what held where the loop began

        // if (d != s) { d->x = s->x; ... }: with d == s the copy changes nothing, so it doesn't matter which way it goes.
        bool copiesItself(const IfStmt *i)
        {
            const auto *b = dyn_cast<BinaryOperator>(i->getCond()->IgnoreParens());
            if (!b || b->getOpcode() != BO_NE || i->getElse() || sizeOf(b->getLHS()->getType()) != 4u || b->getLHS()->getType()->isFloatingType())
                return false;
            Place d = leads(b->getLHS()), s = leads(b->getRHS());
            if (d.base.empty() || s.base.empty())
                return false;
            std::vector<const Stmt *> body;
            if (const auto *c = dyn_cast<CompoundStmt>(i->getThen()))
                body.assign(c->body_begin(), c->body_end());
            else
                body.push_back(i->getThen());
            for (const Stmt *x : body)
            {
                const auto *a = dyn_cast<BinaryOperator>(x);
                if (!a || a->getOpcode() != BO_Assign)
                    return false;
                const Expr *from = a->getRHS()->IgnoreParenImpCasts();
                if (!from->isGLValue() || sizeOf(from->getType()) != sizeOf(a->getLHS()->getType()))
                    return false;
                const Place to = lies(a->getLHS()), of = lies(from);
                if (x == body.front() && to.base == s.base && of.base == d.base)
                    std::swap(d, s);
                if (to.base != d.base || of.base != s.base || to.at - d.at != of.at - s.at)
                    return false;
            }
            return !body.empty();
        }
