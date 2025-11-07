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

    if (number1 > number2) {
        std::cout << number1 << " is larger." << std::endl;
        return 0;
    }
    if (number1 <  number2) {
        std::cout << number2 << " is larger." << std::endl;
        return 0;
    }
    std::cout << "These numbers are equal" << std::endl;

    return 0;
}

