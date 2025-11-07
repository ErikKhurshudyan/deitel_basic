#include <iostream>

int
main()
{
    int numberValue = 1;
    int numberPower = 2;
    while (true) {
        numberValue *= numberPower;
        std::cout << numberValue << ", ";
    }
    return 0;
}

