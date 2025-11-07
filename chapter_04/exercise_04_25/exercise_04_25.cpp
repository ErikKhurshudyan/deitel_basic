#include <iostream>

int
main()
{
    int counterMax = 0;
    
    int squareSide;
    std::cout << "Input square side: ";
    std::cin >> squareSide;

    if (squareSide < 1) {
        std::cerr << "Error 1: This square side can not 0 and negative!" << std::endl;
        return 1;
    }
    if (squareSide > 20) {
        std::cerr << "Error 2: This square side can not 0 and negative!" << std::endl;
        return 2;
    }
    int footageSquare = 1;
    while(footageSquare <= squareSide) {
        int lengthSquare = 1;
        while (lengthSquare <= squareSide) {
            if (1 == footageSquare) {
                std::cout << '*';
            } else if (footageSquare == squareSide) {
                std::cout << '*';
            } else if (1 == lengthSquare) {
                std::cout << '*';
            } else if (lengthSquare == squareSide) {
                std::cout << '*';
            } else {
                std::cout << ' ';
            }
            ++lengthSquare;
        }
        std::cout << std::endl;
        ++footageSquare;
    }
    return 0;
}

