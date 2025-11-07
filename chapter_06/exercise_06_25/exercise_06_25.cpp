#include <iostream>
#include <cassert>
#include <unistd.h>
#include <cstdlib>

const int MAX_NUMBER = 32767;
const int MIN_NUMBER = 1;

int getNumber(const std::string& prompt);
int calculateQuoient(const int number1, const int number2);
int calculateRemainder(const int number1, const int number2);
void printDigits(int number1);
void validate(const int number1);

int
main()
{
    const int number1 = getNumber("number");
    const int number2 = getNumber("number");
    std::cout << number1 << " / " << number2 << " = " << calculateQuoient(number1, number2)   << std::endl;
    std::cout << number1 << " % " << number2 << " = " << calculateRemainder(number1, number2) << std::endl;
    const int number3 = getNumber("number(1 - 32767)");
    validate(number3);
    printDigits(number3);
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
    return number1;
}

int
calculateQuoient(const int number1, const int number2)
{
    assert(0 != number2);
    return number1 / number2;
}

int
calculateRemainder(const int number1, const int number2)
{
    assert(0 != number2);
    return number1 % number2;
}

void
printDigits(int number1)
{
    int power = 1;
    while (calculateQuoient(number1, power) > 10) {
        power *= 10;
    }
    while (number1 > 0) {
        std::cout << calculateQuoient(number1, power) << " ";
        number1 = calculateRemainder(number1, power);
        power = calculateQuoient(power, 10);
    }
    std::cout << std::endl;
}

void
validate(const int number1)
{
    if (MAX_NUMBER < number1 || MIN_NUMBER > number1) {
        std::cerr << "Error 1: Invalid number!" << std::endl;
        std::exit(1);
    }
}
