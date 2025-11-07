#include <iostream>
#include <unistd.h>
#include <cassert>
#include <cstdlib>

const int MIN_VALUE = 0;
const int MAX_VALUE = 100;
const int DIFFERENCE = 10;
const int LOWEST_PASSING = 60;

int getNumber(const std::string& prompt);
void validateNumber(const int number1);
int qualityPoints(const int number1);

int
main()
{
    if (::isatty(STDIN_FILENO)) {
        std::cout << "Input quantity of number: ";
    }
    int quantity;
    std::cin >> quantity;
    if (quantity <= 0) {
        std::cerr << "Error 2: The quantity can not be 0 and negative!" << std::endl;
        return 2;
    }
    for (int count = 0; count < quantity; ++count) {
        const int average = getNumber("average");
        std::cout << "The quality points is " << qualityPoints(average) << std::endl;
    }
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
    if (number1 < MIN_VALUE || number1 > MAX_VALUE) {
        std::cerr << "Error 1: The number is invalide!" << std::endl;
        std::exit(1);
    }
}

int
qualityPoints(const int number1)
{
    assert(number1 >= MIN_VALUE && number1 <= MAX_VALUE);
    return ((number1 < LOWEST_PASSING) ? MIN_VALUE : (number1 - (number1 / MAX_VALUE) - (LOWEST_PASSING - DIFFERENCE)) / DIFFERENCE);
}

