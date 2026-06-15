#pragma once
#include <string>
#include <ctime>

// Categories for records
enum class RecordCategory {
    WebService,   // Личные кабинеты веб-сервисов
    BankCard,     // Банковские карты
    EWallet,      // Электронные кошельки
    SimCard,      // SIM-карты
    Other
};

std::string categoryToString(RecordCategory cat);
RecordCategory categoryFromString(const std::string& str);

struct Record {
    int         id;
    std::string title;          // Название записи
    RecordCategory category;
    std::string login;          // Логин / имя пользователя
    std::string password;
    std::string url;            // Сайт / сервис
    std::string email;
    std::string notes;
    std::time_t createdAt;
    std::time_t updatedAt;

    // Serialize to a plain text line (before encryption)
    std::string serialize() const;

    // Deserialize from a plain text line (after decryption)
    static Record deserialize(const std::string& line);

    void print(bool showPassword = false) const;
};
