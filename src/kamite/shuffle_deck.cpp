#include "kamite/shuffle_deck.h"

#include <algorithm>
#include <cstdio>
#include <cstdlib>
#include <ctime>
#include <random>
#include <string>
#include <vector>

namespace kamite::shuffle_deck
{
    uint32_t listId(std::string_view text, uint32_t id)
    {
        for (const unsigned char c : text)
            id = (id ^ c) * 16777619u;
        return id;
    }

    int deal(IniFile &ini, const char *key, int count, uint32_t listId)
    {
        if (count <= 0)
            return -1;
        char id[16];
        std::snprintf(id, sizeof(id), "%08x", listId);
        const std::string saved = ini.get("Launcher", key, "");
        int last = -1;
        std::vector<int> rest;
        const size_t c1 = saved.find(':'), c2 = c1 == std::string::npos ? c1 : saved.find(':', c1 + 1);
        if (c2 != std::string::npos && saved.compare(0, c1, id) == 0)
        {
            last = std::atoi(saved.substr(c1 + 1, c2 - c1 - 1).c_str());
            std::string list = saved.substr(c2 + 1);
            for (size_t at = 0; at < list.size();)
            {
                const size_t comma = std::min(list.find(',', at), list.size());
                const std::string item = list.substr(at, comma - at);
                const int v = item.empty() ? -1 : std::atoi(item.c_str());
                if (v >= 0 && v < count && std::find(rest.begin(), rest.end(), v) == rest.end())
                    rest.push_back(v);
                at = comma + 1;
            }
        }
        if (rest.empty())
        {
            for (int i = 0; i < count; ++i)
                rest.push_back(i);
            std::mt19937 random(std::random_device{}() ^ static_cast<unsigned>(std::time(nullptr)));
            std::shuffle(rest.begin(), rest.end(), random);
            if (count > 1 && rest.front() == last)
                std::swap(rest[0], rest[1]);
        }
        const int pick = rest.front();
        rest.erase(rest.begin());
        std::string value = std::string(id) + ":" + std::to_string(pick) + ":";
        for (size_t i = 0; i < rest.size(); ++i)
            value += (i ? "," : "") + std::to_string(rest[i]);
        ini.set("Launcher", key, value);
        return pick;
    }
} // namespace kamite::shuffle_deck
