#pragma once
#include "crypto.h"
#include <string>

// File format (all bytes after header are encrypted):
//
//  [4 bytes]  magic number  "PWDB"
//  [1 byte ]  cipher type   (CipherType enum value)
//  [32 bytes] password hash (for master-password verification)
//  [4 bytes]  payload size  (little-endian uint32)
//  [N bytes]  encrypted payload  (serialized Database text)

namespace FileManager {

    struct FileHeader {
        CipherType  cipherType;
        std::string passwordHash;
    };

    // Save database to encrypted file; returns false on I/O error
    bool save(const std::string& path,
              const std::string& plaintext,
              const std::string& masterPassword,
              CipherType         cipher);

    // Load and decrypt file; returns empty string on failure.
    // Sets outHeader so caller can verify the password hash.
    std::string load(const std::string& path,
                     const std::string& masterPassword,
                     FileHeader&        outHeader);

    // Returns true if the file exists and has a valid magic header
    bool isValidFile(const std::string& path);

    // Encrypt an arbitrary external text file (bonus feature)
    bool encryptTextFile(const std::string& inputPath,
                         const std::string& outputPath,
                         const std::string& key,
                         CipherType         cipher);

    bool decryptTextFile(const std::string& inputPath,
                         const std::string& outputPath,
                         const std::string& key,
                         CipherType         cipher);
}
