    // ---- floats gcc works out while it compiles (his C++: a value written into an object and read back a line later, an inline function's constant
    // argument): rounded to the nearest, where the EE rounds down. Over the finished text, one statement a line: what is known of each variable and
    // of the objects' places (o3 + 0x4u), as far as gcc's cse follows it (to the next place two ways meet; an `if` with nothing beside it is stepped over).
    class FloatFolder
    {
        std::map<string, float> vars;
        std::map<string, std::map<int64_t, float>> cells; // object: offset: value
        struct Open
        {
            bool plain = false, branch = false;
            std::map<string, float> vars;
            std::map<string, std::map<int64_t, float>> cells;
            std::set<string> set;
            bool wrote = false;
        };
        std::vector<Open> open;
        std::set<string> gotos;

        static string strip(string s)
        {
            while (s.size() > 1u && s[0] == '(' && s.back() == ')')
            {
                int depth = 0;
                size_t i = 0;
                for (; i < s.size(); ++i)
                    if ((depth += s[i] == '(' ? 1 : s[i] == ')' ? -1 : 0) == 0)
                        break;
                if (i != s.size() - 1u)
                    break;
                s = s.substr(1, s.size() - 2u);
            }
            return s;
        }
        static bool place(const string &text, string &object, int64_t &at)
        {
            static const std::regex form("(o\\d+)(?: \\+ (0x[0-9A-Fa-f]+|\\d+)u)?");
            std::smatch m;
            const string s = strip(text);
            if (!std::regex_match(s, m, form))
                return false;
            object = m[1], at = m[2].matched ? std::stoll(m[2], nullptr, 0) : 0;
            return true;
        }
        bool atom(const string &text, float &v) const
        {
            static const std::regex number("-?[0-9.]+(?:e[-+]?\\d+)?f"), word("[A-Za-z_]\\w*");
            const string s = strip(text);
            if (std::regex_match(s, number))
                return v = std::stof(s), true;
            if (std::regex_match(s, word))
            {
                const auto it = vars.find(s);
                return it != vars.end() && (v = it->second, true);
            }
            string o;
            int64_t at = 0;
            if (s.rfind("c.f32(", 0) == 0 && s.back() == ')' && place(s.substr(6, s.size() - 7u), o, at))
                if (const auto it = cells.find(o); it != cells.end())
                    if (const auto q = it->second.find(at); q != it->second.end())
                        return v = q->second, true;
            return false;
        }
        static string literal(float v)
        {
            char t[40];
            std::snprintf(t, sizeof(t), "%.9g", static_cast<double>(v));
            string s = t;
            if (s.find_first_of(".en") == string::npos)
                s += ".0";
            s += "f";
            return v < 0.0f || (v == 0.0f && std::signbit(v)) ? "(" + s + ")" : s;
        }
        string folded(string s) const
        {
            for (bool again = true; again;)
            {
                again = false;
                for (size_t i = 0; i + 5u < s.size(); ++i)
                {
                    const string op = s.substr(i, 5);
                    if ((op != "fadd(" && op != "fsub(" && op != "fmul(" && op != "fdiv(") || (i && (std::isalnum(static_cast<unsigned char>(s[i - 1u])) || s[i - 1u] == '_')))
                        continue;
                    int depth = 0;
                    size_t comma = 0, k = i + 4u;
                    for (; k < s.size(); ++k)
                    {
                        depth += s[k] == '(' ? 1 : s[k] == ')' ? -1 : 0;
                        if (depth == 0)
                            break;
                        if (depth == 1 && s[k] == ',')
                            comma = k;
                    }
                    float a = 0, b = 0;
                    if (k >= s.size() || !comma || !atom(s.substr(i + 5u, comma - i - 5u), a) || !atom(s.substr(comma + 2u, k - comma - 2u), b) || (op == "fdiv(" && b == 0.0f))
                        continue;
                    const double x = a, y = b;
                    const float r = static_cast<float>(op == "fadd(" ? x + y : op == "fsub(" ? x - y : op == "fmul(" ? x * y : x / y);
                    if (!std::isfinite(r))
                        continue;
                    s = s.substr(0, i) + literal(r) + s.substr(k + 1u);
                    again = true;
                    break;
                }
            }
            return s;
        }
        void reset() { vars.clear(), cells.clear(); }
        void sets(const string &v)
        {
            vars.erase(v);
            for (Open &o : open)
                o.set.insert(v);
        }
        void writes()
        {
            for (Open &o : open)
                o.wrote = true;
        }

    public:
        string run(const string &text)
        {
            static const std::regex gone("goto (\\w+);"), label("^(\\w+):;$|^case .*:;$|^default:;$"), assign("^([A-Za-z_]\\w*) = (.*);( //.*)?$"), put("^c\\.putF\\((.*)\\);$"), any("(?:^|[^\\w.])([A-Za-z_]\\w*) (?:[-+*/|&^]|<<|>>)?= |(?:\\+\\+|--)([A-Za-z_]\\w*)|([A-Za-z_]\\w*)(?:\\+\\+|--)");
            for (std::sregex_iterator i(text.begin(), text.end(), gone), end; i != end; ++i)
                gotos.insert((*i)[1]);
            std::istringstream in(text);
            string out;
            string last;
            for (string l; std::getline(in, l);)
            {
                const size_t n = l.find_first_not_of(' ');
                if (n == string::npos)
                {
                    out += l + "\n";
                    continue;
                }
                string s = l.substr(n);
                std::smatch m;
                const bool control = s.rfind("if (", 0) == 0 || s.rfind("else", 0) == 0 || s.rfind("for (", 0) == 0 || s.rfind("switch (", 0) == 0 || s.rfind("while (", 0) == 0 || s.rfind("do", 0) == 0;
                if (s == "{")
                {
                    Open o;
                    o.plain = !(last.rfind("if (", 0) == 0 || last.rfind("else", 0) == 0 || last.rfind("for (", 0) == 0 || last.rfind("switch (", 0) == 0 || last.rfind("while (", 0) == 0 || last == "do") || last.back() == ';';
                    o.branch = !o.plain && last.rfind("if (", 0) == 0;
                    if (!o.plain && !o.branch)
                        reset();
                    o.vars = vars, o.cells = cells;
                    open.push_back(o);
                }
                else if (s[0] == '}' && !open.empty())
                {
                    const Open o = open.back();
                    open.pop_back();
                    if (o.branch)
                    {
                        vars = o.vars, cells = o.cells;
                        for (const string &v : o.set)
                            vars.erase(v);
                        if (o.wrote)
                            cells.clear();
                    }
                    else if (!o.plain)
                        reset();
                }
                else if (std::regex_match(s, m, label))
                {
                    if (!m[1].matched || gotos.count(m[1]))
                        reset();
                }
                else if (std::regex_match(s, m, put))
                {
                    const string a = m[1];
                    int depth = 0;
                    size_t comma = 0;
                    for (size_t i = 0; i < a.size() && !comma; ++i)
                        if ((depth += a[i] == '(' ? 1 : a[i] == ')' ? -1 : 0) == 0 && a[i] == ',')
                            comma = i;
                    const string to = a.substr(0, comma), what = folded(a.substr(comma + 2u));
                    l = l.substr(0, n) + "c.putF(" + to + ", " + what + ");";
                    string o;
                    int64_t at = 0;
                    float v = 0;
                    const bool known = atom(what, v);
                    if (!place(to, o, at))
                        cells.clear();
                    else
                    {
                        for (int64_t i = at - 3; i < at + 4; ++i)
                            cells[o].erase(i);
                        if (known)
                            cells[o][at] = v;
                    }
                    writes();
                }
                else
                {
                    s = folded(s);
                    l = l.substr(0, n) + s;
                    float v = 0;
                    const bool whole = !control && std::regex_match(s, m, assign);
                    const string name = whole ? m[1].str() : "";
                    const bool known = whole && atom(m[2], v);
                    for (std::sregex_iterator i(s.begin(), s.end(), any), end; i != end; ++i)
                        for (int g = 1; g < 4; ++g)
                            if ((*i)[g].matched)
                                sets((*i)[g]);
                    if (known)
                        vars[name] = v;
                    if (s.find("c.put") != string::npos || s.find("c.call") != string::npos || s.find("c.zero") != string::npos || s.find("km_") != string::npos || s.find("c.copy") != string::npos || s.find("c.tail") != string::npos)
                    {
                        string o;
                        int64_t at = 0;
                        static const std::regex word32("^c\\.put(8|16|32|64)\\((.*?), .*\\);$");
                        if (std::regex_match(s, m, word32) && place(m[2], o, at))
                            for (int64_t i = at - 3; i < at + std::stoi(m[1]) / 8; ++i)
                                cells[o].erase(i);
                        else
                            cells.clear();
                        writes();
                    }
                }
                last = l.substr(n);
                out += l + "\n";
            }
            return out;
        }
    };
