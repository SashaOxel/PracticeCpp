#include "crypto.h"

std::string cipherName(CipherType type) {
    // TODO: return display name for each cipher
    return "";
}

namespace Crypto {

std::string encrypt(const std::string& plaintext,
                    const std::string& key,
                    CipherType         type)
{
    // TODO: dispatch to the right cipher
    return "";
}

std::string decrypt(const std::string& ciphertext,
                    const std::string& key,
                    CipherType         type)
{
    // TODO: dispatch to the right cipher
    return "";
}

std::string deriveKey(const std::string& masterPassword, std::size_t length) {
    // TODO: simple KDF — e.g. repeat/hash password bytes to reach `length`
    return "";
}

std::string hashPassword(const std::string& password) {
    // TODO: deterministic hash (e.g. djb2 or FNV-1a) → hex string
    // Used to verify master password on file open, NOT for crypto key material
    return "";
}

// ── XOR cipher ───────────────────────────────────────────────────────────────

std::string xorEncrypt(const std::string& data, const std::string& key) {
    // TODO: XOR each byte of data with key[i % key.size()]
    return "";
}

std::string xorDecrypt(const std::string& data, const std::string& key) {
    // XOR is symmetric — same operation
    return xorEncrypt(data, key);
}

// ── Vigenère cipher ──────────────────────────────────────────────────────────

std::string vigenereEncrypt(const std::string& data, const std::string& key) {
    // TODO: classic Vigenère over full byte range (0-255), not just A-Z
    return "";
}

std::string vigenereDecrypt(const std::string& data, const std::string& key) {
    // TODO: reverse shift
    return "";
}

// ── Custom cipher ─────────────────────────────────────────────────────────────
// Idea: substitution table derived from key + columnar transposition

std::string customEncrypt(const std::string& data, const std::string& key) {
    // TODO: step 1 – substitution using key-derived table
    //       step 2 – columnar transposition
    return "";
}

std::string customDecrypt(const std::string& data, const std::string& key) {
    // TODO: reverse transposition, then reverse substitution
    return "";
}

} // namespace Crypto
