#include <iostream>
#include <string>
#include <unistd.h>
#include <cstdlib>
#include <iostream>
#include <cassert>
#include <vector>

const int QUANTITY = 9;
const double PERCENT = 0.09;
const int FIXED_AMOUNT = 200.0;
const int FIXED_PERCENT = 100.0;

int getNumber(const std::string& prompt);
void validateNumber(const int number1);
void addInRange(std::vector<int>& countOfRange, const int size, const int salary, const double percent, const int fixedAmount);
void printArray(const std::vector<int>& countOfRange, const int size, const int fixedAmount);

int
main()
{
    std::vector<int> countOfRange(QUANTITY, 0);
    const int membersCount = getNumber("members count");
    for (int i = 0; i < membersCount; ++i) {
        const int salary = getNumber("salary");
        addInRange(countOfRange, QUANTITY, salary, PERCENT, FIXED_AMOUNT);
    }
    printArray(countOfRange, QUANTITY, FIXED_AMOUNT);
    return 0;
}

int
getNumber(const std::string& prompt)
{
    if (::isatty(STDIN_FILENO)) {
        std::cout << "Input " << prompt << ": ";
    }
    int number1;
    std::cin >> number1;
    validateNumber(number1);
    return number1;
}

void
validateNumber(const int number1)
{
    if (number1 <= 0) {
        std::cerr << "Error 1: The number can not be 0 and negative!" << std::endl;
        std::exit(1);
    }
}

void
addInRange(std::vector<int>& countOfRange, const int size, const int salary, const double percent, const int fixedAmount)
{
    assert(size > 0 && salary > 0 && percent > 0 && fixedAmount > 0);
    const int differenceWithIndex = fixedAmount / FIXED_PERCENT;
    int indexOfRange = static_cast<int>(salary * percent + fixedAmount) / FIXED_PERCENT - differenceWithIndex;
    if (indexOfRange > (size - 1)) {
        indexOfRange = size - 1;
    }
    ++countOfRange[indexOfRange];
}

void
printArray(const std::vector<int>& countOfRange, const int size, const int fixedAmount)
{
    assert(size > 0 && fixedAmount > 0);
    int rangeOfAmount = fixedAmount / FIXED_PERCENT;
    std::cout << "Count of this range\n";
    const int penultimateIndex = size - 1;
    for (int i = 0; i < penultimateIndex; ++i) {
        const int minRange = rangeOfAmount * FIXED_PERCENT;
        std::cout << "$" << minRange << " - $" << minRange + (FIXED_PERCENT - 1) << "\t" << countOfRange[i] << std::endl;
        ++rangeOfAmount;
    }
    std::cout << "$" << (size - 1) * FIXED_PERCENT + fixedAmount << " and over" << "\t" << countOfRange[size - 1] << std::endl;
}

