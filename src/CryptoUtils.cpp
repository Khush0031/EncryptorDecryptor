#include "CryptoUtils.h"
#include <functional>

std::vector<char> CryptoUtils::generateKey(const std::string& password,
                                           size_t length) {
    std::hash<std::string> hasher;
    size_t hash = hasher(password);

    std::vector<char> key(length);

    for (size_t i = 0; i < length; ++i) {
        key[i] = static_cast<char>((hash >> (i % 8) * 8) & 0xFF);
    }

    return key;
}
