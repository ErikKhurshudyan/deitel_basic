#include <cassert>
#include <iostream>
#include <unistd.h>
#include <cstdlib>
#include <vector>

const int SIZE = 100;
const int MIN_SIZE = 0;
const int MAX_SIZE = 100;

int getMin(std::vector<int>& array, int start, int end);
void inputArray(std::vector<int>& array, const int size);
int getNumber(const std::string& prompt, const int min, const int max);
void validate(const int size);

int
main()
{
    std::vector<int> array(SIZE);
    const int size = getNumber("size", MIN_SIZE, MAX_SIZE);
    const int end = getNumber("end", MIN_SIZE, size);
    const int start = getNumber("start", MIN_SIZE, end);
    inputArray(array, size);
    const int smallest = getMin(array, start, end);
    std::cout << "The smallest is " << smallest << std::endl;

    return 0;
}

void
inputArray(std::vector<int>& array, const int size)
{
    assert(size > 0);
    if (::isatty(STDIN_FILENO)) {
        std::cout << "Input numbers ";
    }
    for (int i = 0; i < size; ++i) {
        std::cin >> array[i];
    }
}

int
getMin(std::vector<int>& array, int start, int end)
{
    if (start == end) {
        return array[end];
    }
    const int temp = getMin(array, start + 1, end);
    if (array[start] < temp) {
        return array[start];
    }
    return temp;
}

int
getNumber(const std::string& prompt, const int min, const int max)
{
    if (::isatty(STDIN_FILENO)) {
        std::cout << "Input " << prompt << " (" << min << " - " << max <<  "): ";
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
        std::cout << "Error 1: The invalid size!" << std::endl;
        std::exit(1);
    }
}

