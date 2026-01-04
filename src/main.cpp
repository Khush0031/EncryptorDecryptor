#include <iostream>
#include "FileManager.h"
#include "Encryptor.h"

int main() {
    try {
        std::string inputFile, outputFile, password;
        int choice;

        std::cout << "1. Encrypt File\n2. Decrypt File\nChoice: ";
        std::cin >> choice;

        std::cout << "Input File: ";
        std::cin >> inputFile;

        std::cout << "Output File: ";
        std::cin >> outputFile;

        std::cout << "Password: ";
        std::cin >> password;

        auto data = FileManager::readFile(inputFile);
        std::vector<char> result;

        if (choice == 1)
            result = Encryptor::encrypt(data, password);
        else
            result = Encryptor::decrypt(data, password);

        FileManager::writeFile(outputFile, result);

        std::cout << "Operation successful.\n";
    }
    catch (const std::exception& ex) {
        std::cerr << "Error: " << ex.what() << '\n';
    }
}
