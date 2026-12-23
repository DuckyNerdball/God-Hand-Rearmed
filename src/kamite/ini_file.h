#pragma once

// GHR.ini as text: values read and changed in place, so the comments, order and line endings stay as they are
// (the launcher's Options write here; the file stays editable by hand).
#include <filesystem>
#include <string>
#include <vector>

namespace kamite
{
    class IniFile
    {
    public:
        bool load(const std::filesystem::path &path);
        bool save() const;

        // Section and key ignore case. Commented lines ("#key=") are not values.
        std::string get(const std::string &section, const std::string &key, const std::string &fallback = {}) const;
        bool getBool(const std::string &section, const std::string &key, bool fallback) const;
        // Replaces the value, or adds the key at the end of its section (the section at the end of the file if it
        // does not exist).
        void set(const std::string &section, const std::string &key, const std::string &value);
        void setBool(const std::string &section, const std::string &key, bool value) { set(section, key, value ? "1" : "0"); }
        // Adds the keys this file lacks from another settings text (a release's defaults), each at the end of its
        // section; the file's own values and order stay. Returns how many were added (not saved).
        int addMissing(const std::string &text);
        // For names that changed. rename: the line keeps its value and place (dropped if the new name is there already);
        // remove: with the comment right above it. False: no such key.
        bool rename(const std::string &section, const std::string &from, const std::string &to);
        bool remove(const std::string &section, const std::string &key);
        // The comments' mentions of a name (whole words). Returns how many lines changed.
        int renameInComments(const std::string &from, const std::string &to);
        std::string text() const; // as save writes it

    private:
        int find(const std::string &section, const std::string &key) const; // line index or -1
        std::filesystem::path m_path;
        std::vector<std::string> m_lines;
        std::string m_newline = "\r\n";
    };

    // Settings from before a rename (Dec 23: PCSX2's names, from when its GS drew the game) under today's names, those nothing reads
    // any more gone. Returns how many lines changed (not saved).
    int renameOldSettings(IniFile &ini);

    // A setting changed in play (the OPTIONS screen, F2) also sets its environment variable, so what reads the
    // environment later (a test case's recorded settings) sees the value in force.
    void setEnvValue(const char *name, const std::string &value);
    // main.cpp: the environment variable GHR.ini's [section] key sets at start, nullptr for none.
    const char *iniEnvVariable(const std::string &section, const std::string &key);
}
