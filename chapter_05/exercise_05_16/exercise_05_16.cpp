#include <iostream>
#include <unistd.h>

int
main()
{
    for (int rate = 5; rate <= 10; ++rate) {
        if (::isatty(STDIN_FILENO)) {
             std::cout << "Input invested amount to calculate " << rate << " precent: ";
        }
        int principal;
        std::cin >> principal;
        if (principal <= 0) {
            std::cerr << "Error 1: The invested amount can not be 0 or negative!" << std::endl;
            return 1;
        }
        std::cout << "Year:" << "\tAmount on deposity: " << std::endl;
        int cost = 100 + rate;
        for (int year = 1; year <= 10; ++year) {
            principal *= cost;
            int cent = principal % 100;
            principal /= 100;
            std::cout << year << "\t" << principal << '.' << cent << std::endl;
        }
        std::cout << std::endl;
    }
    return 0;
}

