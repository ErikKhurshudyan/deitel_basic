#include <iostream>
#include <cassert>
#include <unistd.h>
#include <cstdlib>

const int SIZE = 100;

void printArray(int array[], const int size);
void inputArray(int array[], const int size);
int getNumber(const std::string& prompt);
void validate(const int size);

int
main()
{
    int array[SIZE];
    const int size = getNumber("quantity of numbers");
    inputArray(array, size);
    printArray(array, size);

    return 0;
}

void
inputArray(int array[], const int size)
{
    assert(size > 0 && size < SIZE);
    if (::isatty(STDIN_FILENO)) {
        std::cout << "Input numbers ";
    }
    for (int i = 0; i < size; ++i) {
        std::cin >> array[i];
    }
}

void
printArray(int array[], const int size)
{
    if (0 == size) {
        return;
    }
    printArray(array, size - 1);
    std::cout << array[size - 1] << std::endl;
}

int
getNumber(const std::string& prompt)
{
    if (::isatty(STDIN_FILENO)) {
        std::cout << "Input " << prompt << ": ";
    }
    int quantity;
    std::cin >> quantity;
    validate(quantity);
    return quantity;
}

void
validate(const int size)
{
    if (size < 0 || size > SIZE) {
        std::cerr << "Error 1: The Invalid size!" << std::endl;
        std::exit(1);
    }
}

