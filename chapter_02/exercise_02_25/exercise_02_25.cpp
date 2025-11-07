#include <iostream>

int
main()
{
    std::cout << "Input first Number: ";
    int number1;
    std::cin >> number1;
    std::cout << "Input second Number: ";
    int number2;
    std::cin >> number2;

    if (0 == number2) {
        std::cout << "Error 1: A divider cant be 0!" << std::endl;
        return 1;
    }
    if (0 == number1 % number2) {
        std::cout << "First Number is a multiple of second Number." << std::endl;
        return 0;
    }
    std::cout << "First Number is not a multiple of second Number." << std::endl;

   return 0;
}

