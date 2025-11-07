#include <iostream>
#include <climits>
#include <unistd.h>

int
main()
{
    if (::isatty(STDIN_FILENO)) {
        std::cout << "Input number of numbers: ";
    }
    int count;
    std::cin >> count;
    int smalistNumber = INT_MAX;
    for (int quantity = 1; quantity <= count; ++quantity) {
        if (::isatty(STDIN_FILENO)) {
            std::cout << "Input number: ";
        }
        int number1;
        std::cin >> number1;
        if (number1 < smalistNumber) {
            smalistNumber = number1;
        }
    }
    std::cout << "The smallest of numbers are " << smalistNumber << std::endl;
    return 0;
}

