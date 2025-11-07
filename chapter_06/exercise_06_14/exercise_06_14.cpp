#include <iostream>
#include <unistd.h>
#include <cmath>

int roundToInteger(const double number1);
double roundToTenths(const double number1);
double roundToHundredths(const double number1);
double roundToThousandths(const double number1);

int
main()
{
    if (::isatty(STDIN_FILENO)) {
        std::cout << "Input number: " << std::endl;
    }
    double number1;
    std::cin >> number1;
    std::cout << "Number is "                      << number1 
              << "\nRound to nearest "             << roundToInteger(number1)
              << "\nRound to nearest tenths "      << roundToTenths(number1)
              << "\nRound to nearest hundredths "  << roundToHundredths(number1)
              << "\nRound to nearest thousandths " << roundToThousandths(number1)
              << std::endl;

    return 0;
}

int
roundToInteger(const double number1)
{
    const int number2 = std::floor(number1 + 0.5);
    return number2;
}

double
roundToTenths(const double number1)
{
    const double number2 = std::floor(number1 * 10 + 0.5) / 10;
    return number2;
}

double
roundToHundredths(const double number1)
{
    const double number2 = std::floor(number1 * 100 + 0.5) / 100;
    return number2;
}

double
roundToThousandths(const double number1)
{
    const double number2 = std::floor(number1 * 1000 + 0.5) / 1000;
    return number2;
}

