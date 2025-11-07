#include <iostream>
#include <unistd.h>
#include <cstring>
#include <cassert>

const int STRING_SIZE_1 = 50;
const int STRING_SIZE_2 = 50;

void input(char* s1, const int size);
char* strcpyIndex(char* s1, const char* s2);
char* strcpyPtr(char* s1, const char* s2);
char* strcatIndex(char* s1, const char* s2);
char* strcatPtr(char* s1, const char* s2);
void printString(char* s1);

int
main()
{
    char word1[STRING_SIZE_1];
    input(word1, STRING_SIZE_1);
    char word2[STRING_SIZE_2];
    input(word2, STRING_SIZE_2);

    strcpyPtr(word1, word2);
    printString(word1);
    strcpyIndex(word2, word1);
    printString(word2);

    strcatPtr(word1, word2);
    printString(word1);
    strcatIndex(word2, word1);
    printString(word2);

    return 0;
}

void
printString(char* s1)
{
    std::cout << s1 << std::endl;
}

void
input(char* word, const int size)
{
    if (::isatty(STDIN_FILENO)) {
        std::cout << "Input string: ";
    }
    std::cin.getline(word, size);
}

char*
strcpyIndex(char* s1, const char* s2)
{
    assert(STRING_SIZE_1 > std::strlen(s2));
    int i = 0;
    while ((s1[i] = s2[i]) != '\0') {
        i++;
    }
    return s1;
}

char*
strcpyPtr(char* s1, const char* s2)
{
    assert(STRING_SIZE_1 > std::strlen(s2));
    char* dest = s1;
    while ((*s1++ = *s2++) != '\0');
    return dest;
}

char*
strcatIndex(char* s1, const char* s2)
{
    assert(STRING_SIZE_1 > std::strlen(s1) + std::strlen(s2));
    int i = 0;
    while (s1[i] != '\0') {
        i++;
    }
    int j = 0;
    while ((s1[i++] = s2[j++]) != '\0');

    return s1;
}

char*
strcatPtr(char* s1, const char* s2)
{
    char* start = s1;

    while (*s1 != '\0') {
        s1++;
    }
    while ((*s1++ = *s2++) != '\0');

    return start;
}

