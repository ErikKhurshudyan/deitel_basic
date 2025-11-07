#include <iostream>
#include <unistd.h>
#include <cstdlib>
#include <cassert>

const int ARRAY_SIZE = 100;

int getMinIndex(int array1[], const int start, const int end);
void selectionSort(int array1[], const int start, const int end);
int getNumber(const std::string& prompt);
void validate(const int size);
void printArray(const int array1[], const int size);
void inputArray(int array1[], const int size);

int
main()
{
    int array1[ARRAY_SIZE];
    const int size = getNumber("size");
    validate(size);
    inputArray(array1, size);
    selectionSort(array1, 0, size - 1);
    printArray(array1, size);

    return 0;
}

void 
inputArray(int array1[], const int size)
{
    assert(size > 0 && size <= ARRAY_SIZE);
    for (int i = 0; i < size; ++i) {
        std::cin >> array1[i];
    }
}

int
getMinIndex(int array1[], const int start, const int end)
{
    assert(end > 0 && start >= 0);
    int min = array1[start];
    int minIndex = start;
    for (int i = start + 1; i <= end; ++i) {
        if (array1[i] < min) {
            min = array1[i];
            minIndex = i;
        }
    }
    return minIndex;
}

void
selectionSort(int array1[], const int start, const int end)
{
    assert(end > 0 && start >= 0);
    if (start == end) return;
    const int index = getMinIndex(array1, start, end);
    std::swap(array1[index], array1[start]);
    selectionSort(array1, start + 1, end);
}

int
getNumber(const std::string& prompt)
{
    if (::isatty(STDIN_FILENO)) {
        std::cout << "Input " << prompt << ": ";
    }
    int number1;
    std::cin >> number1;
    return number1;
}

void
printArray(const int array1[], const int size)
{
    assert(size > 0 && size <= 100);
    for (int i = 0; i < size; ++i) {
        std::cout << array1[i] << " ";
    }
    std::cout << std::endl;
}

void
validate(const int size)
{
    if (size < 0 || size > ARRAY_SIZE) {
        std::cerr << "Error 1: The invalide size!" << std::endl;
        std::exit(1);
    }
}

