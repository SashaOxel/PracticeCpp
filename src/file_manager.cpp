#include "file_manager.h"
#include "crypto.h"
#include <fstream>

namespace FileManager {

bool save(const std::string& path,
          const std::string& plaintext,
          const std::string& masterPassword,
          CipherType         cipher)
{
    // TODO:
    // 1. Derive key from masterPassword
    // 2. Encrypt plaintext
    // 3. Write header (magic + cipherType + passwordHash + payloadSize)
    // 4. Write encrypted payload
    // 5. Return false on any I/O error
    return false;
}

std::string load(const std::string& path,
                 const std::string& masterPassword,
                 FileHeader&        outHeader)
{
    // TODO:
    // 1. Open file, read & validate magic
    // 2. Read header → outHeader
    // 3. Verify masterPassword against stored hash
    // 4. Read encrypted payload, decrypt with derived key
    // 5. Return plaintext; return "" on error or wrong password
    return "";
}

bool isValidFile(const std::string& path) {
    // TODO: open file, check first 4 bytes == "PWDB"
    return false;
}

bool encryptTextFile(const std::string& inputPath,
                     const std::string& outputPath,
                     const std::string& key,
                     CipherType         cipher)
{
    // TODO: read input file as binary, encrypt, write to outputPath
    return false;
}

bool decryptTextFile(const std::string& inputPath,
                     const std::string& outputPath,
                     const std::string& key,
                     CipherType         cipher)
{
    // TODO: read ciphertext file, decrypt, write plaintext to outputPath
    return false;
}

} // namespace FileManager
