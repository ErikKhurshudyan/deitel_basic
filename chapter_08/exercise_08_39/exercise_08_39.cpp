#include <iostream>
#include <unistd.h>
#include <cstring>
#include <cassert>

const int STRING_SIZE_1 = 50;
const int STRING_SIZE_2 = 50;
const int COMPARABLE_SIZE = 3;

void input(char* s1, const int size);
void printResult(const char* s1, const char* s2, const int result);
int strcmpIndex(const char* s1, const char* s2);
int strcmpPtr(const char* s1, const char* s2);
int strncmpIndex(const char* s1, const char* s2, const size_t size);
int strncmpPtr(const char* s1, const char* s2, size_t size);


int
main()
{
    char word1[STRING_SIZE_1];
    input(word1, STRING_SIZE_1);
    char word2[STRING_SIZE_2];
    input(word2, STRING_SIZE_2);

    const int result1 = strcmpPtr(word1, word2);
    printResult(word1, word2, result1);

    const int result2 = strcmpIndex(word1, word2);
    printResult(word1, word2, result2);

    const int result3 = strncmpPtr(word1, word2, COMPARABLE_SIZE);
    printResult(word1, word2, result3);

    const int result4 = strncmpIndex(word1, word2, COMPARABLE_SIZE);
    printResult(word1, word2, result4);

    return 0;
}

void
printResult(const char* s1, const char* s2, const int result)
{
    if (result > 0) {
        std::cout << s1 << " bigger " << s2 << std::endl;
        return;
    }
    if (result < 0) {
        std::cout << s1 << " smaller " << s2 << std::endl;
        return;
    }
    std::cout << "Are equal" << std::endl;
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
strcmpIndex(const char* s1, const char* s2)
{
    int i = 0;
    while (s1[i] != '\0' && s2[i] != '\0') {
        if (s1[i] > s2[i]) {
            return 1;
        }
        if (s1[i] < s2[i]) {
            return -1;
        }
        i++;
    }
    return 0;
}

int
strcmpPtr(const char* s1, const char* s2)
{
    while (*s1 != '\0' && *s2 != '\0') {
        if (*s1 > *s2) {
            return 1;
        }
        if (*s1 < *s2) {
            return -1;
        }
        ++s1;
        ++s2;
    }
    return 0;
}

int
strncmpIndex(const char* s1, const char* s2, const size_t size)
{
    assert(size <= std::strlen(s1) && size <= std::strlen(s2));
    size_t i = 0;
    while (s1[i] != '\0' && s2[i] != '\0' && i < size) {
        if (s1[i] > s2[i]) {
            return 1;
        }
        if (s1[i] < s2[i]) {
            return -1;
        }
        i++;
    }
    return 0;
}

int
strncmpPtr(const char* s1, const char* s2, size_t size)
{
    assert(size <= std::strlen(s1) && size <= std::strlen(s2));
    while (size--) {
        if (*s1 > *s2) {
            return 1;
        }
        if (*s1 < *s2) {
            return -1;
        }
        if (*s1 == '\0') {
            return 0;
        }
        ++s1;
        ++s2;
    }
    return 0;
}

