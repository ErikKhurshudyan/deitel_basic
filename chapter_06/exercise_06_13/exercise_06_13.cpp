#include <iostream>
#include <unistd.h>
#include <cmath>

int rounding(const double number1);

int
main()
{
    if (::isatty(STDIN_FILENO)) {
        std::cout << "Input quantity of numbers: ";
    }
    int quantity;
    std::cin >> quantity;
    if (::isatty(STDIN_FILENO)) {
        std::cout << "Input numbers: " << std::endl;
    }
    for (int count = 0; count < quantity; ++count) {
        double number1;
        std::cin >> number1;
        std::cout << number1 << " - " << rounding(number1) << std::endl;
    }
    return 0;
}

int
rounding(const double number1)
{
    const int number2 = std::floor(number1 + 0.5);
    return number2;
}

