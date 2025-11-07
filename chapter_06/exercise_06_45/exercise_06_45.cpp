#include <iostream>
#include <unistd.h>
#include <cassert>
#include <cstdlib>
#include <string>

int getNumber(const std::string& prompt);
void validate(const int number1);
int gcd(const int number1, const int number2);

int
main()
{
    const int number1 = getNumber("number 1");
    const int number2 = getNumber("number 2");
    std::cout << "The greatest common divisor is " << gcd(number1, number2) << std::endl;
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
    validate(number1);
    return number1;
}

void
validate(const int number1)
{
    if (number1 < 1) {
        std::cerr << "Error 1: The number can not be negative!" << std::endl;
        std::exit(1);
    }
}

int
gcd(const int number1, const int number2)
{
    if (0 == number2) {
        return number1;
    }
    return gcd(number2, number1 % number2);
}

