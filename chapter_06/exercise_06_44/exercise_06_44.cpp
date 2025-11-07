#include <iomanip>
#include <iostream>
#include <string>

unsigned long factorial(const unsigned long number1, const int level);

int
main()
{    
    for (int counter = 0; counter <= 10; ++counter) {
        std::cout << std::setw(2) << counter << "! = " << factorial(counter, 0) << std::endl;
    }
    return 0;
}

unsigned long
factorial(const unsigned long number1, const int level) {
    for (int count = 0; count < level; ++count) {
        std::cout << '*';
    }
    if (number1 <= 1) {
        return 1;
    }
    return number1 * factorial(number1 - 1, level + 1);
}

