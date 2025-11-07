#include <iostream>

int
main()
{
    std::cout << "Input side 1: ";
    double side1;
    std::cin >> side1;
    if (side1 <= 0) {
        std::cerr << "Error 1: Side 1 can not be 0 or negative!" << std::endl;
        return 1;
    }
    std::cout << "Input side 2: ";
    double side2;
    std::cin >> side2;
    if (side2 <= 0) {
        std::cerr << "Error 2: Side 2 can not be 0 or negative!" << std::endl;
        return 2;
    }
    std::cout << "Input side 3: ";
    double side3;
    std::cin >> side3;
    if (side3 <= 0) {
        std::cerr << "Error 3: Side 3 can not be 0 or negative!" << std::endl;
        return 3;
    }
    if ((side1 + side2) <= side3) {
        std::cerr << "Error 4: The sides can not form a triangle!" << std::endl;
        return 4;
    }
    if ((side2 + side3) <= side1) {
        std::cerr << "Error 5: The sides can not form a triangle!" << std::endl;
        return 5;
    }
    if ((side3 + side1) <= side2) {
        std::cerr << "Error 6: The sides can not form a triangle!" << std::endl;
        return 6;
    }
    std::cout << "Can be used to form a triangle." << std::endl;
    return 0;
}

