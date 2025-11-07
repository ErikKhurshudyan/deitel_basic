#include <iostream>

int
main()
{
    double totalMiles = 0;
    double totalGallons = 0;
    while (true) {
        std::cout << "Input the miles used (-1 to quit): ";
        double milesUsed;
        std::cin >> milesUsed;
        if (-1 == static_cast<int>(milesUsed)) {
            return 0;
        }
        if (milesUsed <= 0) {
            std::cerr << "Error 1: This miles used can not be 0 or negative!" << std::endl;
            return 1;
        }
        std::cout << "Input gallons: ";
        double gallons = 0;
        std::cin >> gallons;
        if (gallons <= 0) {
            std::cerr << "Error 2: This gallons can not be 0 or negative!" << std::endl;
            return 2;
        }
        std::cout << "MPG this tankful: " << milesUsed / gallons << std::endl;
        totalMiles += milesUsed;
        totalGallons += gallons;
        std::cout << "Total MPG: " << totalMiles / totalGallons << "\n" << std::endl;
    }
    return 0;
}

