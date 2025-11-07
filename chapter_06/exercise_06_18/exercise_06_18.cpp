#include <iostream>
#include <string.h>
#include <unistd.h>

int integerPower(int base, int exponent);
int getNumbers(const std::string& prompt);

int
main()
{
    const int base = getNumbers("base");
    const int exponent = getNumbers("exponent");
    if (exponent <= 0) {
        std::cerr << "Error 1: The exponent number can not be 0 or negative!" << std::endl;
        return 1;
    }
    std::cout << "The integer power is " << integerPower(base, exponent) << std::endl;

    return 0;
}

int
integerPower(int base, int exponent)
{
    int result = 1;
    while (0 < exponent) {
        if (1 == exponent % 2) {
            result *= base;
        }
        base *= base;
        exponent /= 2;
    }
    return result;
}

int
getNumbers(const std::string& prompt)
{
    if (::isatty(STDIN_FILENO)) {
        std::cout << "Input " << prompt << " number: ";
    }
    int number1;
    std::cin >> number1;
    return number1;
}

