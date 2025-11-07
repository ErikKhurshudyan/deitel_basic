#include <iostream>

int
main()
{
    std::cout << "Input Number: ";
    int number1;
    std::cin >> number1;

    if (number1 < 10000) {
        std::cout << "Error 1: The number is not a five-digit number!" << std::endl;
        return 1;
    }
    if (number1 > 99999) {
        std::cout << "Error 1: The number is not a five-digit number!" << std::endl;
        return 1;
    }
    std::cout << number1 / 10000     << "   "
              << number1 / 1000 % 10 << "   "
              << number1 / 100 % 10  << "   "
              << number1 / 10 % 10   << "   "
              << number1 % 10        << std::endl;

    return 0; 
}

