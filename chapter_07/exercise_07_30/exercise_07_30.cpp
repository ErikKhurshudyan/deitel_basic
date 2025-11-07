#include <iostream>
#include <cassert>
#include <unistd.h>
#include <cstdlib>

const int SINGLE_DIGIT_COUNT = 10;
const int MAX_SIZE = 100;
const int MIN_SIZE = 0;

void printArray(int array[], const int size);
void inputArray(int array[], const int size);
int getMaxNumberIndex(const int array[], const int size);
void bucketSort(int array[], const int size);
int inputSize(const int min, const int max);
void validateSize(const int size, const int min, const int max);

int
main()
{
    int array[MAX_SIZE];
    const int size = inputSize(MIN_SIZE, MAX_SIZE);
    inputArray(array, size);
    bucketSort(array, size);
    printArray(array, size);
    return 0;
}

void
inputArray(int array[], const int size)
{
    assert(size > 0);
    for (int i = 0; i < size; ++i) {
        std::cin >> array[i];
    }
}

void
printArray(int array[], const int size)
{
    assert(size > 0);
    for (int i = 0; i < size; ++i) {
        std::cout << array[i] << " ";
    }
    std::cout << std::endl;
}

int
getMaxNumberIndex(const int array[], const int size)
{
    assert(size > 0);
    int max = array[0];
    for (int i = 1; i < size; ++i) {
        if (array[i] > max) {
            max = array[i];
        }
    }
    int count = 0;
    while (max > 0) {
        ++count;
        max /= SINGLE_DIGIT_COUNT;
    }
    return count;
}

void
bucketSort(int array[], const int size)
{
    assert(size > 0);
    const int digitOfMaxNumber = getMaxNumberIndex(array, size);
    int matrix[SINGLE_DIGIT_COUNT][MAX_SIZE];
    int power = 1;
    int count[SINGLE_DIGIT_COUNT];
    std::cout << "Digits counts is " << digitOfMaxNumber << '\n';
    for (int y = 0; y < digitOfMaxNumber; ++y) {
        for (int j = 0; j < SINGLE_DIGIT_COUNT; ++j) {
            count[j] = 0;
        }
        for (int k = 0; k < SINGLE_DIGIT_COUNT; ++k) {
            int index = array[k] / power % SINGLE_DIGIT_COUNT;
            matrix[index][count[index]++] = array[k];
        }
        int temp = 0;
        for (int i = 0; i < SINGLE_DIGIT_COUNT; ++i) {
            for (int j = 0; j < count[i]; ++j) {
                array[temp++] = matrix[i][j];
            }
        }
        power *= SINGLE_DIGIT_COUNT;
    }
}

int
inputSize(const int min, const int max)
{
    if (::isatty(STDIN_FILENO)) {
        std::cout << "Input size (" << min << " - " << max << "): ";
    }
    int size;
    std::cin >> size;
    validateSize(size, min, max);
    return size;
}

void
validateSize(const int size, const int min, const int max)
{
    if (size < min || size > max) {
        std::cerr << "Error 1: Invalid size!" << std::endl;
        std::exit(1);
    }
}

