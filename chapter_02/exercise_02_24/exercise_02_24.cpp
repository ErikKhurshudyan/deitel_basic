#include <iostream>

int
main()
{
    std::cout << "Input Number: ";
    int number1;
    std::cin >> number1;

    if (1 == number1 % 2) {
        std::cout << "This number is a odd!" << std::endl;
        return 0;
    }
    std::cout << "This number is even!" << std::endl;

    return 0;
}

