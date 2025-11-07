#include <iostream>
#include <unistd.h>

int
main()
{
    for (int counter = 5; counter <= 10; ++counter) {
        double rate = counter / 100.0;
        if (::isatty(STDIN_FILENO)) {
            std::cout << "Input invested amount to calculate " << rate * 100 << " precent: ";
        }
        double principal;
        std::cin >> principal;
        if (principal <= 0) {
            std::cerr << "Error 1: The invested amount can not be 0 or negative!" << std::endl;
            return 1;
        }
        double power = 1;
        double cost = rate + 1;
        std::cout << "Year" << "\t" << "Amount on deposity" << std::endl;
        for (int year = 1; year <= 10; ++year) {
            power *= cost;
            double amount = principal * power;
            std::cout << year << "\t" << amount << std::endl;
        }
        std::cout << std::endl;
    }
    return 0;
}

