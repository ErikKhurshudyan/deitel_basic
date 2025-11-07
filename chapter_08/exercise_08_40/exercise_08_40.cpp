#include <iostream>
#include <unistd.h>
#include <cstring>
#include <cassert>

const int STRING_SIZE_1 = 100;
const int STRING_SIZE_2 = 100;

void input(char* s1, const int size);
void printResult(const char* s1, const int size);
int strlenPtr(const char* s1);
int strlenIndex(const char* s1);

int
main()
{
    char word1[STRING_SIZE_1];
    input(word1, STRING_SIZE_1);
    char word2[STRING_SIZE_2];
    input(word2, STRING_SIZE_2);

    const int wordSize1 = strlenPtr(word1);
    const int wordSize2 = strlenIndex(word2);

    printResult(word1, wordSize1);
    printResult(word2, wordSize2);

    return 0;
}

void
printResult(const char* s1, const int size)
{
    std::cout << "The size of " << s1 << " is " << size << std::endl;
}

void
input(char* word, const int size)
{
    if (::isatty(STDIN_FILENO)) {
        std::cout << "Input string: ";
    }
    std::cin.getline(word, size);
}

int
strlenPtr(const char* s1)
{
    int x;

    for (x = 0; *s1 != '\0'; ++s1) {
        ++x;
    }
    return x;
}

int
strlenIndex(const char* s1)
{
    int i = 0;
    while (s1[i] != '\0') {
        ++i;
    }
    return i;
}

