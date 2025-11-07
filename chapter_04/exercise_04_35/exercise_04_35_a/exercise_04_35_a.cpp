#include <iostream>

int
main()
{
    std::cout << "Input number 1: ";
    int number1;
    std::cin >> number1;
    if (number1 < 0) {
        std::cerr << "Error 1: Number 1 can not be negative!" << std::endl;
        return 1;
    }
    int factorial = 1;
    while (number1) {
        factorial *= number1;
        --number1;
    }
    std::cout << "The factorial of number 1 is " << factorial << std::endl;
    return 0;
}

