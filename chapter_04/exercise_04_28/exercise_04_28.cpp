#include <iostream>

int
main()
{
    std::cout << "Input field width: ";
    int fieldWidth;
    std::cin >> fieldWidth;
    if (fieldWidth < 0) {
        std::cerr << "Error 1: This field width can not negative!" << std::endl;
        return 1;
    }
    std::cout << "Input field length: ";
    int fieldLength;
    std::cin >> fieldLength;
    if (fieldLength < 0) {
        std::cerr << "Error 2: This field length can not negative!" << std::endl;
        return 2;
    }
    int counter1 = 0;

    while (counter1 < fieldWidth) {
        if (0 == counter1 % 2) {
            std::cout << '*';
        }
        int counter2 = 1;
        while (counter2 < fieldLength) {
            std::cout << ' ';
            std::cout << '*';
            ++counter2;
        }
        std::cout << std::endl;
        ++counter1;
    }
    return 0;
}

