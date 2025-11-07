#include <iostream>
#include <cmath>

int
main()
{   
    int rangSize = 5;
    for (int rangLength = rangSize - 1; std::abs(rangLength) < rangSize; --rangLength) {
        for (int rangWidth = rangSize - 1; std::abs(rangWidth) < rangSize; --rangWidth) {
            std::cout << ((std::abs(rangLength) + std::abs(rangWidth)) < rangSize ? '*' : ' ');
        }
        std::cout << std::endl;
    }
    return 0;
}

