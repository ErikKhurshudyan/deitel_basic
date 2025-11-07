#include <iostream>
#include <unistd.h>

int
main()
{
    double totalPrice = 0;

    while (true) {
        if (::isatty(STDIN_FILENO)) {
            std::cout << "Input product number(0 for break): ";
        }
        int productNumber;
        std::cin >> productNumber;
        if (0 == productNumber) {
            break;
        }
        if (::isatty(STDIN_FILENO)) {
            std::cout << "Input quantity of product: ";
        }
        int quantity;
        std::cin >> quantity;
        if (quantity <= 0) {
            std::cerr << "Error 2: The quantity of product can not be negative!" << std::endl;
            return 2;
        }
        switch (productNumber) {
        case 1: totalPrice += 2.98 * quantity; break;
        case 2: totalPrice += 4.50 * quantity; break;
        case 3: totalPrice += 9.98 * quantity; break;
        case 4: totalPrice += 4.49 * quantity; break;
        case 5: totalPrice += 6.87 * quantity; break;
        default: std::cerr << "Error 1: The product number invalid!" << std::endl; return 1;
        }
    }
    std::cout << "Total retail value of all products sold: $" << totalPrice << std::endl;

    return 0;
}

