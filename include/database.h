#pragma once
#include "record.h"
#include <vector>
#include <string>
#include <optional>

// In-memory collection of records; knows nothing about encryption or files.
class Database {
public:
    // CRUD
    void        addRecord(const Record& record);
    bool        editRecord(int id, const Record& updated);
    bool        deleteRecord(int id);

    // Lookup
    std::optional<Record>        findById(int id) const;
    std::vector<Record>          findByTitle(const std::string& query) const;
    std::vector<Record>          findByCategory(RecordCategory cat) const;
    const std::vector<Record>&   all() const;

    // Serialization — produces/consumes a plain-text blob (caller handles crypto)
    std::string serialize() const;
    void        deserialize(const std::string& plaintext);

    bool isDirty() const;   // true if unsaved changes exist
    void markClean();

private:
    std::vector<Record> records_;
    int                 nextId_ = 1;
    bool                dirty_  = false;
};
