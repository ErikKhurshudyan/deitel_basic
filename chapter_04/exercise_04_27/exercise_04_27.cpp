#include <iostream>

int
main()
{
    std::cout << "Input binary number: ";
    int binary;
    std::cin >> binary;
    if (binary <= 0) {
        std::cerr << "Error 1: The binar number can not be 0 or negative!" << std::endl;
        return 1;
    }
    int decimal = 0;
    int base = 1;
    while (binary > 0) {
        if ((1 - binary % 10) < 0) {
            std::cout << "Error 2: The number is not binary!" << std::endl; 
            return 2;
        }
        int remainder = binary % 10;
        decimal += remainder * base;
        binary /= 10;
        base *= 2;
    }
    std::cout << "This decimal number: " << decimal << std::endl;
    return 0;
}

