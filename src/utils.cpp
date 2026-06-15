#include "utils.h"
#include <iostream>
#include <algorithm>
#include <ctime>

namespace Utils {

std::string readPassword(const std::string& prompt) {
    // TODO: print prompt, disable echo (platform-specific: _getch on Win,
    //       tcsetattr on POSIX), read chars one-by-one, re-enable echo
    return "";
}

std::string readString(const std::string& prompt) {
    // TODO: print prompt, getline, trim, re-ask if empty
    return "";
}

int readInt(const std::string& prompt, int min, int max) {
    // TODO: print prompt, try stoi, re-ask if out of range or not a number
    return 0;
}

bool readYesNo(const std::string& prompt) {
    // TODO: print prompt "[y/n]: ", accept 'y'/'Y' as true
    return false;
}

void clearScreen() {
    // TODO: system("cls") on Windows, system("clear") on POSIX
    //       or use ANSI escape: "\033[2J\033[H"
}

void printDivider(char ch, int width) {
    // TODO: print `width` repetitions of ch followed by newline
}

std::string trim(const std::string& s) {
    // TODO: erase leading and trailing whitespace
    return s;
}

std::string formatTime(std::time_t t) {
    // TODO: strftime → "YYYY-MM-DD HH:MM"
    return "";
}

} // namespace Utils
