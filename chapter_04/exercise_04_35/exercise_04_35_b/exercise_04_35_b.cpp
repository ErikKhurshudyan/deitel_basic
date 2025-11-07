#include <iostream>

int
main()
{
    std::cout << "Input number 1: ";
    int number1;
    std::cin >> number1;
    if (number1 < 0) {
        std::cerr << "Error 1: The number 1 can not be negative!" << std::endl;
        return 1;
    }
    int counter = 1;
    double factorial = 1;
    double eNumber = 1;
    while (counter <= number1) {
        factorial *= counter;
        eNumber += (1 / factorial);
        ++counter;
    }
    std::cout << "The number e is " << eNumber << std::endl;
    return 0;
}

