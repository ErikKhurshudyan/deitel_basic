#include <cassert>
#include <iostream>
#include <cmath>
#include <unistd.h>
#include <cstdlib>

const int ARRAY_SIZE = 100;
const int MIN_SIZE = 0;
const int MAX_SIZE = 100;

void selectionSort(int array[], const int size);
void print(const int array[], const int size);
int getNumber(const std::string& prompt, const int min, const int max);
void validateNumber(const int number1);
void inputArray(int array[], const int size);

int
main()
{
    int array[ARRAY_SIZE];
    const int size = getNumber("size", MIN_SIZE, MAX_SIZE);
    inputArray(array, size);
    print(array, size);
    selectionSort(array, size);
    print(array, size);

    return 0;
}

void
inputArray(int array[], const int size)
{
    assert(size > 0 && size < ARRAY_SIZE);
    for (int i = 0; i < size; ++i) {
        std::cin >> array[i];
    }
}

void
selectionSort(int array[], const int size)
{
    assert(size > 0);
    const int countOfsCompair = size - 1;
    for (int i = 0; i < countOfsCompair; ++i) {
        for (int j = 0; j < countOfsCompair - i; ++j) {
            if (array[j] > array[j + 1]) {
                std::swap(array[j], array[j + 1]);
            }
        }
    }
}

void
print(const int array[], const int size)
{
    assert(size > 0);
    for (int i = 0; i < size; ++i) {
        std::cout << array[i] << " ";
    }
    std::cout << std::endl;
}

int
getNumber(const std::string& prompt, const int min, const int max)
{
    if (::isatty(STDIN_FILENO)) {
        std::cout << "Input " << prompt << " (" << min << " - " << max << "): ";
    }
    int number1;
    std::cin >> number1;
    validateNumber(number1);
    return number1;
}

void
validateNumber(const int number1)
{
    if (number1 <= 0 || number1 > ARRAY_SIZE) {
        std::cerr << "Error 1: Invalid number!" << std::endl;
        std::exit(1);
    }
}

