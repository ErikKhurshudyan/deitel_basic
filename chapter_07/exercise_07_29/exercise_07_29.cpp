#include <iostream>
#include <cassert>

const int SIZE = 1000;

void generatePrimeNumbers(bool array[], const int size);
void printPrimeNumbers(const bool array[], const int size);

int
main()
{
    bool array[SIZE];
    for (int i = 0; i < SIZE; ++i) {
        array[i] = true;
    }
    generatePrimeNumbers(array, SIZE);
    printPrimeNumbers(array, SIZE);
    
    return 0;
}

void
generatePrimeNumbers(bool array[], const int size)
{
    assert(size > 0);
    for (int i = 2; i < size; ++i) {
        if (array[i]) {
            for (int j = 2 * i; j < size; j += i) {
                array[j] = false;
            }
        }
    }
}

void
printPrimeNumbers(const bool array[], const int size)
{
    assert(size > 0);
    int count = 0;
    for (int i = 2; i < size; ++i) {
        if (array[i]) {
            ++count;
            std::cout << i << " ";
            if (0 == count % 10) {
                std::cout << std::endl;
            }
        }
        
    }
    std::cout << std::endl;
}

