#pragma once

// One pick from a shuffled deck kept in GHR.ini ([Launcher] key = "<list id>:<last>:<rest, ...>", K, Nov 10): every entry comes once, in
// random order, before any comes back; a new deck never starts with the one just used; a changed list (another id) starts a new deck.
#include "kamite/ini_file.h"

#include <cstdint>
#include <string_view>

namespace kamite::shuffle_deck
{
    constexpr uint32_t kListStart = 2166136261u;
    // FNV-1a: a list's id, entry after entry
    uint32_t listId(std::string_view text, uint32_t id = kListStart);
    // 0 .. count - 1 (-1: count is 0). Set in the file's text, not saved.
    int deal(IniFile &ini, const char *key, int count, uint32_t listId);
} // namespace kamite::shuffle_deck
