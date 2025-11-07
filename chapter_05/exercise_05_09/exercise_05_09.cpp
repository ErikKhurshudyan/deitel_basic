#include <iostream>

int
main()
{
    int product = 1;
    for (int counter = 1; counter <= 15; counter += 2) {
        product *= counter;
    }
    std::cout << "The product add numbers from 1 to 15 is " << product << std::endl;

    return 0;
}

