#include <iostream>
#include <cstring>
#include <cctype>

const int ARRAY_SIZE = 100;

bool isPolindrom(char array[], int start, int end);
void printResult(const bool result);
bool isLetterOrDigit(const char name);

int
main()
{
    char preposition[ARRAY_SIZE];
    std::cin.getline(preposition, ARRAY_SIZE);
    char newPreposition[ARRAY_SIZE];
    const int size = static_cast<int>(std::strlen(preposition));
    int j = 0;
    for (int i = 0; i < size; ++i) {
        if (isLetterOrDigit(preposition[i])) {
            newPreposition[j++] = preposition[i];
        }
    }
    const bool result = isPolindrom(newPreposition, 0, std::strlen(newPreposition) - 1);
    printResult(result);
    return 0;
}

bool
isPolindrom(char array[], const int start, const int end)
{
    if (end <= start) {
        return true;
    }
    if (array[start] != array[end]) {
        return false;
    }
    return isPolindrom(array, start + 1, end - 1);
}

void
printResult(const bool result)
{
    std::cout << "is " << (result ? "" : "not ") << "polindrom" << std::endl;

}
   
bool
isLetterOrDigit(const char name)
{
    return std::isalpha(name) || std::isdigit(name);
}

