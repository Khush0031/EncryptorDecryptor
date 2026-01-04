#ifndef FILEMANAGER_H
#define FILEMANAGER_H

#include <string>
#include <vector>
class FileManager {
public:
    static std::vector<char> readFile(const std::string& filePath);
    static void writeFile(const std::string& filePath, const std::vector<char>& data);
};
#endif // FILEMANAGER_H


/*
vector<char> → supports binary files

static → no object required (utility behavior)

const string& → avoids unnecessary copies

*/