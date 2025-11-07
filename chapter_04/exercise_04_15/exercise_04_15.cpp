#include <iostream>

int
main()
{
    int constSalary = 200;
    while (true) {
        std::cout << "Input sales in dollars (-1 to end): ";
        double salesInDollars;
        std::cin >> salesInDollars;
        if (-1 == static_cast<int>(salesInDollars)) {
            return 0;
        }
        if (salesInDollars < 0) {
            std::cerr << "Error 1: This sales in dollars can not be negative!" << std::endl;
            return 1;
        }
        std::cout << "Salary is: $" << constSalary + (salesInDollars * 9 / 100) << std::endl;
        std::cout << std::endl;
    }
    return 0;
}

