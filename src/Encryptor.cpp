#include "Encryptor.h"
#include "CryptoUtils.h"

std::vector<char> Encryptor::encrypt(const std::vector<char>& data,
                                     const std::string& password) {
    std::vector<char> encrypted = data;
    auto key = CryptoUtils::generateKey(password, data.size());

    for (size_t i = 0; i < data.size(); ++i) {
        encrypted[i] ^= key[i];
        encrypted[i] = (encrypted[i] << 1) | (encrypted[i] >> 7);
    }

    return encrypted;
}

std::vector<char> Encryptor::decrypt(const std::vector<char>& data,
                                     const std::string& password) {
    std::vector<char> decrypted = data;
    auto key = CryptoUtils::generateKey(password, data.size());

    for (size_t i = 0; i < data.size(); ++i) {
        decrypted[i] = (decrypted[i] >> 1) | (decrypted[i] << 7);
        decrypted[i] ^= key[i];
    }

    return decrypted;
}
