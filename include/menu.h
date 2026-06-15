#pragma once
#include "database.h"
#include "crypto.h"
#include <string>

// Holds the active session state
struct AppState {
    Database    db;
    std::string masterPassword;
    std::string filePath;
    CipherType  cipherType = CipherType::XOR;
    bool        running    = true;
};

namespace Menu {

    // ── Top-level flow ────────────────────────────────────────────
    void runApp();                          // Main entry point

    // Login / first-run screens
    bool showWelcomeScreen(AppState& state);     // Returns false → exit
    bool showLoginScreen(AppState& state);       // Returns false on bad password
    void showFirstRunSetup(AppState& state);     // Create new vault

    // ── Main menu ─────────────────────────────────────────────────
    void showMainMenu(AppState& state);

    // ── Record submenus ───────────────────────────────────────────
    void showAllRecords(AppState& state);
    void showRecord(AppState& state, int id);    // Detail view + actions
    void showAddRecord(AppState& state);
    void showEditRecord(AppState& state, int id);
    void showDeleteRecord(AppState& state, int id);
    void showSearchMenu(AppState& state);

    // ── Password actions ──────────────────────────────────────────
    void showGeneratePassword(AppState& state);  // Standalone generator
    void showCopyPassword(AppState& state, int id); // Print password for copy-paste

    // ── Settings menu ─────────────────────────────────────────────
    void showSettingsMenu(AppState& state);
    void showChangeMasterPassword(AppState& state);
    void showChangeCipher(AppState& state);

    // ── Bonus: external file encryption ──────────────────────────
    void showEncryptFile(AppState& state);
    void showDecryptFile(AppState& state);
}
