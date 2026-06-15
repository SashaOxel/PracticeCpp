#pragma once
#include <string>

enum class CipherType {
    XOR,       // XOR с ключом (простой, наглядный)
    Vigenere,  // Шифр Виженера
    Custom     // Составной: перестановка + замена по ключу
};

std::string cipherName(CipherType type);

// All algorithms work on raw bytes (std::string as byte buffer).
// key is derived from the master-password by the caller.

namespace Crypto {

    // Encrypt plaintext → ciphertext (binary)
    std::string encrypt(const std::string& plaintext,
                        const std::string& key,
                        CipherType         type);

    // Decrypt ciphertext → plaintext
    std::string decrypt(const std::string& ciphertext,
                        const std::string& key,
                        CipherType         type);

    // Derive a fixed-length key from master password (simple KDF)
    std::string deriveKey(const std::string& masterPassword, std::size_t length = 32);

    // Hash the master password for verification (stored in file header)
    std::string hashPassword(const std::string& password);

    // --- Individual ciphers (exposed for testing) ---
    std::string xorEncrypt (const std::string& data, const std::string& key);
    std::string xorDecrypt (const std::string& data, const std::string& key);

    std::string vigenereEncrypt(const std::string& data, const std::string& key);
    std::string vigenereDecrypt(const std::string& data, const std::string& key);

    std::string customEncrypt(const std::string& data, const std::string& key);
    std::string customDecrypt(const std::string& data, const std::string& key);
}
