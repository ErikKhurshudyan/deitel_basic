#include <iostream>
#include <cstring>
#include <string>
#include <unistd.h>

const int STRING_SIZE = 100;

void print(const int result, const std::string& word1, const std::string& word2);

int
main()
{
    char string1[STRING_SIZE];
    if (::isatty(STDIN_FILENO)) {
        std::cout << "Input two words " << std::endl;
    }
    std::cin.getline(string1, STRING_SIZE);
    char string2[STRING_SIZE];
    std::cin.getline(string2, STRING_SIZE);

    const int result = std::strcmp(string1, string2);
    print(result, string1, string2);
    return 0;
}

void
print(const int result, const std::string& word1, const std::string& word2)
{
    if (result < 0) {
        std::cout << word1 << " is smaller than " << word2 << std::endl;
        return;
    }
    if (result > 0) {
        std::cout << word1 << " is great than " << word2 << std::endl;
        return;
    }
    std::cout << "Words are equal" << std::endl;
}

