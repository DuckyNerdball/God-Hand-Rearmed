#include "kamite/ini_file.h"

#include <cctype>
#include <cstdlib>
#include <fstream>
#include <sstream>

namespace kamite
{
    namespace
    {
        std::string trim(const std::string &text)
        {
            const size_t begin = text.find_first_not_of(" \t\r");
            const size_t end = text.find_last_not_of(" \t\r");
            return begin == std::string::npos ? std::string() : text.substr(begin, end - begin + 1);
        }

        std::string lower(std::string text)
        {
            for (char &c : text)
                c = static_cast<char>(std::tolower(static_cast<unsigned char>(c)));
            return text;
        }

        // "[name]" -> "name" (lower case); anything else -> no section.
        bool sectionOf(const std::string &line, std::string &section)
        {
            const std::string text = trim(line);
            if (text.size() < 2 || text.front() != '[' || text.back() != ']')
                return false;
            section = lower(trim(text.substr(1, text.size() - 2)));
            return true;
        }

        bool keyOf(const std::string &line, std::string &key, std::string &value)
        {
            const std::string text = trim(line);
            if (text.empty() || text[0] == '#' || text[0] == ';')
                return false;
            const size_t equals = text.find('=');
            if (equals == std::string::npos)
                return false;
            key = lower(trim(text.substr(0, equals)));
            value = trim(text.substr(equals + 1));
            return true;
        }
    }

    bool IniFile::load(const std::filesystem::path &path)
    {
        m_path = path;
        m_lines.clear();
        std::ifstream file(path, std::ios::binary);
        if (!file)
            return false;
        std::stringstream buffer;
        buffer << file.rdbuf();
        const std::string text = buffer.str();
        m_newline = text.find("\r\n") != std::string::npos || text.empty() ? "\r\n" : "\n";
        size_t start = 0;
        while (start < text.size())
        {
            size_t end = text.find('\n', start);
            if (end == std::string::npos)
                end = text.size();
            std::string line = text.substr(start, end - start);
            if (!line.empty() && line.back() == '\r')
                line.pop_back();
            m_lines.push_back(std::move(line));
            start = end + 1;
        }
        return true;
    }

    bool IniFile::save() const
    {
        std::ofstream file(m_path, std::ios::binary | std::ios::trunc);
        if (!file)
            return false;
        file << text();
        return static_cast<bool>(file);
    }

    std::string IniFile::text() const
    {
        std::string all;
        for (const std::string &line : m_lines)
            all += line + m_newline;
        return all;
    }

    bool IniFile::rename(const std::string &section, const std::string &from, const std::string &to)
    {
        bool any = false;
        for (int index = find(section, from); index >= 0; index = find(section, from), any = true)
        {
            if (find(section, to) >= 0)
                m_lines.erase(m_lines.begin() + index);
            else
            {
                std::string &line = m_lines[static_cast<size_t>(index)];
                line = to + line.substr(line.find('='));
            }
        }
        return any;
    }

    bool IniFile::remove(const std::string &section, const std::string &key)
    {
        bool any = false;
        for (int index = find(section, key); index >= 0; index = find(section, key), any = true)
        {
            int first = index;
            // its comment: up to a blank line, another setting or a setting commented out ("#key=...")
            while (first > 0 && m_lines[static_cast<size_t>(first - 1)].rfind("# ", 0) == 0)
                --first;
            m_lines.erase(m_lines.begin() + first, m_lines.begin() + index + 1);
        }
        return any;
    }

    int IniFile::renameInComments(const std::string &from, const std::string &to)
    {
        const auto word = [](char c) { return std::isalnum(static_cast<unsigned char>(c)) != 0 || c == '_'; };
        int changed = 0;
        for (std::string &line : m_lines)
        {
            const std::string start = trim(line);
            if (start.empty() || (start[0] != '#' && start[0] != ';'))
                continue;
            bool any = false;
            for (size_t at = line.find(from); at != std::string::npos; at = line.find(from, at))
            {
                const size_t end = at + from.size();
                if ((at > 0 && word(line[at - 1])) || (end < line.size() && word(line[end])))
                {
                    at = end;
                    continue;
                }
                line.replace(at, from.size(), to);
                at += to.size();
                any = true;
            }
            changed += any ? 1 : 0;
        }
        return changed;
    }

    int renameOldSettings(IniFile &ini)
    {
        // read by nothing any more; a value of 0 in the last one left every texture unsmoothed once Trilinear Filtering was PS2
        static constexpr const char *kGone[][2] = {{"Video", "Renderer"},
                                                   {"Runtime", "PS2X_GS_RENDERER"},
                                                   {"Runtime", "PS2X_GS_WARMUP"},
                                                   {"Runtime", "PS2X_GS_SHADER_CACHE_DIR"},
                                                   {"Runtime", "PS2X_PCSX2_TEXTURE_FILTERING"}};
        static constexpr const char *kNames[][2] = {{"PS2X_GS_SCALE", "KAMITE_INTERNAL_RESOLUTION"},
                                                    {"PS2X_PCSX2_ANISOTROPY", "KAMITE_ANISOTROPY"},
                                                    {"PS2X_PCSX2_API", "KAMITE_GRAPHICS_API"},
                                                    {"PS2X_PCSX2_ASPECT", "KAMITE_DISPLAY_ASPECT"},
                                                    {"PS2X_PCSX2_BRIGHTNESS_PERCENT", "KAMITE_BRIGHTNESS"},
                                                    {"PS2X_PCSX2_CRUNCHY", "KAMITE_TEXTURE_FILTERING"},
                                                    {"PS2X_PCSX2_DOF", "KAMITE_DEPTH_OF_FIELD"},
                                                    {"PS2X_PCSX2_FXAA", "KAMITE_ANTI_ALIASING"},
                                                    {"PS2X_PCSX2_HD_MIPMAPS", "KAMITE_TEXTURE_MIPMAPS"},
                                                    {"PS2X_PCSX2_MATCH_ALPHA", "KAMITE_TEXTURE_MATCH_ALPHA"},
                                                    {"PS2X_PCSX2_PERSPECTIVE_SHADING", "KAMITE_PERSPECTIVE_SHADING"},
                                                    {"PS2X_PCSX2_PRECISE_DEPTH", "KAMITE_PRECISE_DEPTH"},
                                                    {"PS2X_PCSX2_PRESENT_FILTER", "KAMITE_PRESENT_FILTER"},
                                                    {"PS2X_PCSX2_TEXTURES", "KAMITE_TEXTURES"},
                                                    {"PS2X_PCSX2_TEXTURE_DIR", "KAMITE_TEXTURE_DIR"},
                                                    {"PS2X_PCSX2_TEXTURE_EXTRA", "KAMITE_TEXTURE_EXTRA"},
                                                    {"PS2X_PCSX2_TEXTURE_FIRST", "KAMITE_TEXTURE_FIRST"},
                                                    {"PS2X_PCSX2_TEXTURE_PRECACHE", "KAMITE_TEXTURE_PRECACHE"},
                                                    {"PS2X_PCSX2_TEXTURE_SYNC", "KAMITE_TEXTURE_SYNC"},
                                                    {"PS2X_PCSX2_TRILINEAR", "KAMITE_TRILINEAR"},
                                                    {"PS2X_PCSX2_VSYNC", "KAMITE_VSYNC"}};
        int changed = 0;
        for (const auto &[section, key] : kGone)
            changed += ini.remove(section, key) ? 1 : 0;
        for (const auto &[from, to] : kNames)
        {
            changed += ini.rename("Runtime", from, to) ? 1 : 0;
            changed += ini.renameInComments(from, to);
        }
        // Direct3D 11 went with PCSX2's GS: the default
        if (ini.get("Video", "GraphicsAPI") == "dx11")
        {
            ini.set("Video", "GraphicsAPI", "");
            ++changed;
        }
        return changed;
    }

    int IniFile::find(const std::string &section, const std::string &key) const
    {
        const std::string wantSection = lower(section), wantKey = lower(key);
        std::string current, lineKey, value;
        for (size_t i = 0; i < m_lines.size(); ++i)
        {
            if (sectionOf(m_lines[i], current))
                continue;
            if (current == wantSection && keyOf(m_lines[i], lineKey, value) && lineKey == wantKey)
                return static_cast<int>(i);
        }
        return -1;
    }

    std::string IniFile::get(const std::string &section, const std::string &key, const std::string &fallback) const
    {
        const int index = find(section, key);
        if (index < 0)
            return fallback;
        std::string lineKey, value;
        keyOf(m_lines[static_cast<size_t>(index)], lineKey, value);
        return value;
    }

    bool IniFile::getBool(const std::string &section, const std::string &key, bool fallback) const
    {
        const std::string value = lower(get(section, key));
        if (value.empty())
            return fallback;
        return !(value == "0" || value == "false" || value == "off" || value == "no");
    }

    int IniFile::addMissing(const std::string &text)
    {
        std::istringstream lines(text);
        std::string line, section;
        int added = 0;
        constexpr const char *kMissing = "\x01missing";
        while (std::getline(lines, line))
        {
            if (!line.empty() && line.back() == '\r')
                line.pop_back();
            const size_t first = line.find_first_not_of(" \t");
            if (first == std::string::npos || line[first] == '#' || line[first] == ';')
                continue;
            if (line[first] == '[')
            {
                const size_t close = line.find(']', first);
                section = close == std::string::npos ? std::string() : line.substr(first + 1, close - first - 1);
                continue;
            }
            const size_t equals = line.find('=');
            if (equals == std::string::npos)
                continue;
            std::string key = line.substr(first, equals - first);
            key.erase(key.find_last_not_of(" \t") + 1);
            if (key.empty() || get(section, key, kMissing) != kMissing)
                continue;
            std::string value = line.substr(equals + 1);
            value.erase(0, value.find_first_not_of(" \t"));
            set(section, key, value);
            ++added;
        }
        return added;
    }

    void IniFile::set(const std::string &section, const std::string &key, const std::string &value)
    {
        const int index = find(section, key);
        if (index >= 0)
        {
            std::string &line = m_lines[static_cast<size_t>(index)];
            const size_t equals = line.find('=');
            line = line.substr(0, equals + 1) + value;
            return;
        }
        // Add it after the last setting or comment of the section.
        const std::string wantSection = lower(section);
        std::string current;
        int sectionLine = -1, insertAt = -1;
        for (size_t i = 0; i < m_lines.size(); ++i)
        {
            if (sectionOf(m_lines[i], current))
            {
                if (current == wantSection)
                    sectionLine = static_cast<int>(i);
                continue;
            }
            if (current == wantSection && !trim(m_lines[i]).empty())
                insertAt = static_cast<int>(i) + 1;
        }
        if (sectionLine < 0)
        {
            if (!m_lines.empty() && !trim(m_lines.back()).empty())
                m_lines.emplace_back();
            m_lines.push_back("[" + section + "]");
            m_lines.push_back(key + "=" + value);
            return;
        }
        if (insertAt < 0)
            insertAt = sectionLine + 1;
        m_lines.insert(m_lines.begin() + insertAt, key + "=" + value);
    }
}

namespace kamite
{
    void setEnvValue(const char *name, const std::string &value)
    {
#ifdef _WIN32
        _putenv_s(name, value.c_str());
#else
        setenv(name, value.c_str(), 1);
#endif
    }
}
