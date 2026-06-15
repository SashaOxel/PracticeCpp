#include "record.h"
#include <iostream>

std::string categoryToString(RecordCategory cat) {
    // TODO: map enum → human-readable string
    return "";
}

RecordCategory categoryFromString(const std::string& str) {
    // TODO: map string → enum (used when deserializing)
    return RecordCategory::Other;
}

std::string Record::serialize() const {
    // TODO: build a delimited string from all fields
    // Format: id|title|category|login|password|url|email|notes|createdAt|updatedAt
    return "";
}

Record Record::deserialize(const std::string& line) {
    // TODO: split line by delimiter, fill Record fields
    return {};
}

void Record::print(bool showPassword) const {
    // TODO: pretty-print all fields; mask password unless showPassword == true
}
