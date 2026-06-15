#include "password_gen.h"
#include <cmath>
#include <iostream>

namespace PasswordGen {

std::string generate(const GenOptions& opts) {
    // TODO:
    // 1. Build charset string from opts flags
    // 2. Remove ambiguous chars if opts.noAmbiguous
    // 3. Randomly pick opts.length chars from charset
    //    (use <random> with std::mt19937 seeded from std::random_device)
    // 4. Guarantee at least one char from each enabled group
    return "";
}

double entropy(const GenOptions& opts) {
    // TODO: charsetSize = number of possible characters
    //       return opts.length * log2(charsetSize)
    return 0.0;
}

GenOptions promptOptions() {
    // TODO: ask user for:
    //   - desired length
    //   - include lowercase? uppercase? digits? symbols?
    //   - exclude ambiguous characters?
    // Then print estimated entropy.
    return {};
}

} // namespace PasswordGen
