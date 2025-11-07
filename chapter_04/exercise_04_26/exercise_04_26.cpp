#include <iostream>

int
main()
{
    std::cout << "Input number: ";
    int number1;
    std::cin >> number1;
    if (number1 > 99999) {
        std::cerr << "Error 1: This number invalid!" << std::endl;
        return 1;
    }
    if (number1 < 10000) {
        std::cerr << "Error 2: This number invalid!" << std::endl;
        return 2;
    }
    int keeper = number1;
    int sum = 0;
    while (number1) {
        int digit = number1 % 10;
        sum = sum * 10 + digit;
        number1 /= 10;
    }
    if (sum == keeper) {
        std::cout << "This number polindrome" << std::endl;
        return 0;
    }
    std::cout << "This number is not polindrome" << std::endl;
    return 0;
}

