#include <iostream>
#include <string.h>
#include <unistd.h>

double minimal(const double number1, const double number2, const double number3);
double getNumber(const std::string& prompt);

int
main()
{
    const double number1 = getNumber("number 1");
    const double number2 = getNumber("number 2");
    const double number3 = getNumber("number 3");
    std::cout << "Smallest number is " << minimal(number1, number2, number3) << std::endl;
    return 0;
}

double
getNumber(const std::string& prompt)
{
    if (::isatty(STDIN_FILENO)) {
        std::cout << "Input " << prompt << ": ";
    }
    double number1;
    std::cin >> number1;
    return number1;
}

double
minimal(const double number1, const double number2, const double number3)
{
    double smallest = number1;
    if (number2 < smallest) {
        smallest = number2;
    }
    return ((number3 < smallest) ? number3 : smallest);
}

