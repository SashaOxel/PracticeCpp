#pragma once
#include <string>

struct GenOptions {
    int  length         = 16;
    bool useLower       = true;   // a-z
    bool useUpper       = true;   // A-Z
    bool useDigits      = true;   // 0-9
    bool useSymbols     = true;   // !@#$%^&*...
    bool noAmbiguous    = false;  // exclude 0,O,I,l
};

namespace PasswordGen {
    // Generate a password according to options
    std::string generate(const GenOptions& opts);

    // Estimate entropy bits
    double entropy(const GenOptions& opts);

    // Ask user for options interactively and return them
    GenOptions promptOptions();
}
