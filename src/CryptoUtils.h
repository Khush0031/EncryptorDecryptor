#ifndef CRYPTO_UTILS_H
#define CRYPTO_UTILS_H

#include <string>
#include <vector>

class CryptoUtils {
public:
    static std::vector<char> generateKey(const std::string& password,size_t length);
};

#endif
