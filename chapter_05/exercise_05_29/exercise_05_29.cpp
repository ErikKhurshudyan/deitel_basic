#include <iostream>
#include <unistd.h>

int
main()
{
    for (int counter = 5; counter <= 10; ++counter) {
        double rate = counter / 100.0;
        std::cout << rate * 100 << " percent " << std::endl; 
        double principal = 24;
        double power = 1;
        double cost = rate + 1;
        std::cout << "Year" << "\t" << "Amount on deposity" << std::endl;
        for (int year = 1; year <= 399; ++year) {
            power *= cost;
            double amount = principal * power;
            std::cout << year << "\t" << amount << std::endl;
        }
        std::cout << std::endl;
    }
    return 0;
}

