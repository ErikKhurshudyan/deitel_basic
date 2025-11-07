#include "Date.hpp"
#include <iostream>

int
main()
{
    std::cout << "Input month: ";
    int month1;
    std::cin >> month1;
    std::cout << "Input day: ";
    int day1;
    std::cin >> day1;
    std::cout << "Input year: ";
    int year1;
    std::cin >> year1;

    Date today(day1, month1, year1);

    today.displayDate();

    return 0;
}

