#include <iostream>

int
main()
{
    std::cout << "Input side 1: ";
    int side1;
    std::cin >> side1;
    if (side1 <= 0) {
        std::cerr << "Error 1: Side 1 can not be 0 or negative!" << std::endl;
        return 1;
    }
    std::cout << "Input side 2: ";
    int side2;
    std::cin >> side2;
    if (side2 <= 0) {
        std::cerr << "Error 1: Side 2 can not be 0 or negative!" << std::endl;
        return 1;
    }
    std::cout << "Input side 3: ";
    int side3;
    std::cin >> side3;
    if (side3 <= 0) {
        std::cerr << "Error 1: Side 3 can not be 0 or negative!" << std::endl;
        return 1;
    }
    if (side1 + side2 <= side3) {
        std::cerr << "Error 2: The sides can not form a triangle!" << std::endl;
        return 2;
    }
    if (side2 + side3 <= side1) {
        std::cerr << "Error 2: The sides can not form a triangle!" << std::endl;
        return 2;
    }
    if (side1 + side3 <= side2) {
        std::cerr << "Error 2: The sides can not form a triangle!" << std::endl;
        return 2;
    }
    int squareSide1 = side1 * side1;
    int squareSide2 = side2 * side2;
    int squareSide3 = side3 * side3;
    
    if (squareSide1 == squareSide2 + squareSide3) {
        std::cout << "The triangle is a right-angled triangle." << std::endl;
        return 0;
    }
     if (squareSide2 == squareSide1 + squareSide3) {
        std::cout << "The triangle is a right-angled triangle." << std::endl;
        return 0;
    }
    if (squareSide3 == squareSide2 + squareSide1) {
        std::cout << "The triangle is a right-angled triangle." << std::endl;
        return 0;
    }
    std::cout << "The triangle is not a right-angled triangle." << std::endl;
    return 0;
 }

