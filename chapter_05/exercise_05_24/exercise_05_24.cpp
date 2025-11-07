#include <iostream>
#include <unistd.h>
#include <cmath>

int
main()
{   
    if (::isatty(STDIN_FILENO)) {
        std::cout << "Input size of rang from 1 to 19: ";
    }           
    int rangSize;
    std::cin >> rangSize;
    if (rangSize <= 0 || rangSize > 19) {
        std::cerr << "Error 1: The size of range can not be and greater than 19!" << std::endl;
        return 1;
    }
    for (int rangLength = rangSize - 1; std::abs(rangLength) < rangSize; --rangLength) {
        for (int rangWidth = rangSize - 1; std::abs(rangWidth) < rangSize; --rangWidth) {
            std::cout << ((std::abs(rangLength) + std::abs(rangWidth)) < rangSize ? '*' : ' ');
        }
        std::cout << std::endl;
    }
    return 0;
}

