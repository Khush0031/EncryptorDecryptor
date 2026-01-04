#include "FileManager.h"
#include <fstream>
#include <stdexcept>

std::vector<char> FileManager::readFile(const std::string& filePath) {
    std::ifstream file(filePath, std::ios::binary);

    if (!file)
        throw std::runtime_error("Failed to open file for reading");

    return std::vector<char>(
        (std::istreambuf_iterator<char>(file)),
        std::istreambuf_iterator<char>()
    );
}

void FileManager::writeFile(const std::string& filePath,
                            const std::vector<char>& data) {
    std::ofstream file(filePath, std::ios::binary);

    if (!file)
        throw std::runtime_error("Failed to open file for writing");

    file.write(data.data(), data.size());
}
