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
    std::cout << "Input the exponential value of e: ";
    int explorentValue;
    std::cin >> explorentValue;
    if (explorentValue < 0) {
        std::cerr << "Error 2: The exponential value can not be negative!" << std::endl;
        return 2;
    }
    int counter = 1;
    double factorial = 1;
    double taylor = 1;
    int power = 1;
    while (counter <= number1) {
        factorial *= counter;
        power *= explorentValue;
        taylor += (power / factorial);
        ++counter;
    }
    std::cout << "The taylor number is " << taylor << std::endl;
    return 0;
}

