#include <cassert>
#include <iostream>
#include <unistd.h>
#include <cstdlib>
#include <string>

const int ARRAY_SIZE = 19;
const int COUNT_SIZE = 20;
const int MAX_NUMBER = 100;
const int MIN_NUMBER = 10;

int getNumber(const std::string& prompt, const int min, const int max);
void validateNumber(const int number1);
void validateCount(const int number1);
bool checkRepetitions(const int array[], const int size, const int number1);

int
main()
{
    const int count = getNumber("count", 1, COUNT_SIZE);
    validateCount(count);
    int array[ARRAY_SIZE];
    int size = 0;
    for (int i = 0; i < count; ++i) {
        const int number1 = getNumber("number", MIN_NUMBER, MAX_NUMBER);
        validateNumber(number1);
        if (!checkRepetitions(array, size, number1)) {
            std::cout << number1 << std::endl;
            if (size < ARRAY_SIZE) {
                array[size++] = number1;
            }
        }
    }
    return 0;
}

int
getNumber(const std::string& prompt, const int min, const int max)
{
    if (::isatty(STDIN_FILENO)) {
        std::cout << "Input " << prompt << " (" << min  << " - " << max << "): ";
    }
    int number1;
    std::cin >> number1;
    return number1;
}

void
validateNumber(const int number1)
{
    if (number1 < MIN_NUMBER || number1 > MAX_NUMBER) {
        std::cerr << "Error 1: Invalid number!" << std::endl;
        std::exit(1);
    }
}

void
validateCount(const int number1)
{
    if (number1 < 0 || number1 > COUNT_SIZE) {
        std::cerr << "Error 2: Invalid count!" << std::endl;
        std::exit(2);
    }
}

bool
checkRepetitions(const int array[], const int size, const int number1)
{
    assert(size >= 0);
    for (int i = 0; i < size; ++i) {
        if (number1 == array[i]) {
            return true;
        }
    }
    return false;
}

