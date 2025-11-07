#include <iostream>

int
main()
{
    int count = 5;
    std::cout << "Number\t" << "Factorial" << std::endl;
    int factorial = 1;
    for (int ordinalNumber = 1; ordinalNumber <= count; ++ordinalNumber) {
        factorial *= ordinalNumber;
        std::cout << ordinalNumber << "\t" << factorial << std::endl;
    }
    return 0;
}

