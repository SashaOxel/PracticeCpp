#include "database.h"

void Database::addRecord(const Record& record) {
    // TODO: assign nextId_, push to records_, mark dirty
}

bool Database::editRecord(int id, const Record& updated) {
    // TODO: find by id, replace, update updatedAt, mark dirty
    return false;
}

bool Database::deleteRecord(int id) {
    // TODO: erase from records_, mark dirty
    return false;
}

std::optional<Record> Database::findById(int id) const {
    // TODO: linear search by id
    return std::nullopt;
}

std::vector<Record> Database::findByTitle(const std::string& query) const {
    // TODO: case-insensitive substring search on title/url/notes
    return {};
}

std::vector<Record> Database::findByCategory(RecordCategory cat) const {
    // TODO: filter by category
    return {};
}

const std::vector<Record>& Database::all() const {
    return records_;
}

std::string Database::serialize() const {
    // TODO: join each record.serialize() with newlines
    return "";
}

void Database::deserialize(const std::string& plaintext) {
    // TODO: split by newlines, call Record::deserialize for each line
}

bool Database::isDirty() const { return dirty_; }
void Database::markClean()     { dirty_ = false; }
