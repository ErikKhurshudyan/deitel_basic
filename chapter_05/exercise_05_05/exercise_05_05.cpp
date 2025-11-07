#include <iostream>
#include <unistd.h>

int
main()
{
    if (::isatty(STDIN_FILENO)) {
        std::cout << "Input the number of values to be summed: ";
    }
    int number1;
    std::cin >> number1;
    if (number1 <= 0) {
        std::cerr << "Error 1: The number 1 can not be negative!" << std::endl;
        return 1;
    }
    int sum = 0;
    for (int counter = 0; counter < number1; ++counter) {
        if (::isatty(STDIN_FILENO)) { 
            std::cout << "Input followed by the values: ";
        }
        int value;
        std::cin >> value;
        sum += value;
    }
    std::cout << "The total sum is " << sum << std::endl;
    return 0;
}

