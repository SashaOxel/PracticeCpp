#pragma once
#include <string>

namespace Utils {
    // Read a line, hiding typed characters (for passwords)
    std::string readPassword(const std::string& prompt);

    // Read a non-empty string
    std::string readString(const std::string& prompt);

    // Read an integer in [min, max]
    int readInt(const std::string& prompt, int min, int max);

    // Read yes/no answer; returns true for 'y'/'Y'
    bool readYesNo(const std::string& prompt);

    // Clear the console screen
    void clearScreen();

    // Print a horizontal divider
    void printDivider(char ch = '-', int width = 60);

    // Trim whitespace from both ends
    std::string trim(const std::string& s);

    // Format a time_t as "YYYY-MM-DD HH:MM"
    std::string formatTime(std::time_t t);
}
