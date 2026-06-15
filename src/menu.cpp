#include "menu.h"
#include "file_manager.h"
#include "password_gen.h"
#include "utils.h"
#include <iostream>

// ─────────────────────────────────────────────────────────────────────────────
// Top-level flow
// ─────────────────────────────────────────────────────────────────────────────

namespace Menu {

void runApp() {
    AppState state;
    // TODO:
    // 1. showWelcomeScreen → if returns false, exit
    // 2. Loop: showMainMenu while state.running
    // 3. On exit: if db.isDirty() offer to save
}

bool showWelcomeScreen(AppState& state) {
    // TODO: print banner/logo, ask:
    //   [1] Open existing vault
    //   [2] Create new vault
    //   [0] Exit
    // Sets state.filePath, calls showLoginScreen or showFirstRunSetup
    return false;
}

bool showLoginScreen(AppState& state) {
    // TODO:
    // 1. Prompt for master password (masked)
    // 2. FileManager::load → verify hash in header
    // 3. db.deserialize(plaintext)
    // 4. Return false on wrong password (allow 3 attempts)
    return false;
}

void showFirstRunSetup(AppState& state) {
    // TODO:
    // 1. Prompt for new master password (+ confirm)
    // 2. showChangeCipher to pick algorithm
    // 3. FileManager::save (with empty db)
}

// ─────────────────────────────────────────────────────────────────────────────
// Main menu
// ─────────────────────────────────────────────────────────────────────────────

void showMainMenu(AppState& state) {
    // TODO: print:
    //   === Password Vault ===
    //   [1] View all records
    //   [2] Search records
    //   [3] Add record
    //   [4] Generate password
    //   [5] Encrypt / Decrypt file
    //   [6] Settings
    //   [0] Save & Exit
    // Dispatch to the corresponding show* function
}

// ─────────────────────────────────────────────────────────────────────────────
// Record submenus
// ─────────────────────────────────────────────────────────────────────────────

void showAllRecords(AppState& state) {
    // TODO: print a numbered table of all records (id, title, category, login)
    //       ask user to pick one by number → showRecord, or 0 to go back
}

void showRecord(AppState& state, int id) {
    // TODO: print full record (password masked)
    //   Actions:
    //   [1] Show password (for copy-paste)
    //   [2] Edit
    //   [3] Delete
    //   [0] Back
}

void showAddRecord(AppState& state) {
    // TODO: prompt each field in sequence
    //       for password: offer [G]enerate or [M]anual entry
    //       db.addRecord(...), save to file
}

void showEditRecord(AppState& state, int id) {
    // TODO: show current values in brackets, allow blank input = keep old value
    //       db.editRecord(id, ...), save to file
}

void showDeleteRecord(AppState& state, int id) {
    // TODO: show record title, ask "Are you sure? [y/n]"
    //       db.deleteRecord(id), save to file
}

void showSearchMenu(AppState& state) {
    // TODO: ask for search query, search by title/url/notes
    //       show results list → pick one → showRecord
}

// ─────────────────────────────────────────────────────────────────────────────
// Password actions
// ─────────────────────────────────────────────────────────────────────────────

void showGeneratePassword(AppState& state) {
    // TODO: PasswordGen::promptOptions() → generate → print result + entropy
    //       offer to copy it into a new record
}

void showCopyPassword(AppState& state, int id) {
    // TODO: find record, print password on its own line
    //       (user can triple-click to select and copy from terminal)
    //       wait for Enter, then clear screen
}

// ─────────────────────────────────────────────────────────────────────────────
// Settings menu
// ─────────────────────────────────────────────────────────────────────────────

void showSettingsMenu(AppState& state) {
    // TODO:
    //   [1] Change master password
    //   [2] Change cipher algorithm
    //   [3] Re-encrypt vault with new settings
    //   [0] Back
}

void showChangeMasterPassword(AppState& state) {
    // TODO: verify old password, prompt new (+ confirm), re-save file
}

void showChangeCipher(AppState& state) {
    // TODO: list all CipherType options by name, user picks one
    //       update state.cipherType
}

// ─────────────────────────────────────────────────────────────────────────────
// Bonus: external file encryption
// ─────────────────────────────────────────────────────────────────────────────

void showEncryptFile(AppState& state) {
    // TODO: prompt input path, output path, key (or use master password)
    //       FileManager::encryptTextFile(...)
}

void showDecryptFile(AppState& state) {
    // TODO: prompt input path, output path, key
    //       FileManager::decryptTextFile(...)
}

} // namespace Menu
