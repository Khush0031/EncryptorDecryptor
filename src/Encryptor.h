#ifndef ENCRYPTOR_H
#define ENCRYPTOR_H

#include <vector>
#include <string>

class Encryptor {
public:
    static std::vector<char> encrypt(const std::vector<char>& data,
                                     const std::string& password);

    static std::vector<char> decrypt(const std::vector<char>& data,
                                     const std::string& password);
};

#endif
