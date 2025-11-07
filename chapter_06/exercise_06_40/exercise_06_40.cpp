#include <iostream>
#include <string.h>
#include <unistd.h>
#include <cstdlib>
#include <cassert>

double power(const int base, const int exponent);
int getNumbers(const std::string& prompt);

int
main()
{
    const int base = getNumbers("base");
    const int exponent = getNumbers("exponent");
    std::cout << "The integer power is " << power(base, exponent) << std::endl;;

    return 0;
}

double
power(const int base, const int exponent)
{
    if (0 == exponent) {
        return 1;
    }
    if (exponent < 0) {
        return (1 / power(base, -exponent));
    }
    if (0 == exponent % 2) {
        const int temp = power(base, exponent / 2);
        return temp * temp;
    }
    return base * power(base, exponent - 1);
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

