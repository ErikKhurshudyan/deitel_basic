#include <iostream>
#include <unistd.h>
#include <cstdlib>
#include <cassert>
#include <cctype>

void printRectangle(const int side1, const int side2, const char fillRectangleCharacter);
void printCircle(const int radius, const char fillCircleCharacter);
void printDiamond(const int side, const char fillDiamondCharacter);
template <typename T>
T getNumber(const std::string& prompt);
void validateSide(const int side);
void validateCharacter(const char fillCharacter);

int
main()
{
    const int rectangleSide1 = getNumber<int>("side 1");
    validateSide(rectangleSide1);
    const int rectangleSide2 = getNumber<int>("side 2");
    validateSide(rectangleSide2);
    const char fillRectangleCharacter = getNumber<char>("fill rectangle character");
    validateCharacter(fillRectangleCharacter);

    printRectangle(rectangleSide1, rectangleSide2, fillRectangleCharacter);
    std::cout << std::endl;

    const int circleRadius = getNumber<int>("circlee radius");
    validateSide(circleRadius);
    const char fillCircleCharacter = getNumber<char>("fill circle character");
    validateCharacter(fillCircleCharacter);

    printCircle(circleRadius, fillCircleCharacter);
    std::cout << std::endl;

    const int diamondSide = getNumber<int>("diamond side");
    validateSide(diamondSide);
    const char fillDiamondCharacter = getNumber<char>("fill diamond character");
    validateCharacter(fillDiamondCharacter);

    printDiamond(diamondSide, fillDiamondCharacter);
    std::cout << std::endl;

    return 0;
}

void
printRectangle(const int side1, const int side2, const char fillRectangleCharacter)
{
    assert(side1 > 0 && side2 > 0 && std::isprint(fillRectangleCharacter));
    for (int count1 = 0; count1 < side1; ++count1) {
        for (int count2 = 0; count2 < side2; ++count2) {
            std::cout << fillRectangleCharacter;
        }
        std::cout << std::endl;
    }
}

template <typename T>
T
getNumber(const std::string& prompt)
{
    if (::isatty(STDIN_FILENO)) {
        std::cout << "Input " << prompt << ": ";
    }
    T side1;
    std::cin >> side1;
    return side1;
}

void
validateSide(const int side)
{
    if (side <= 0) {
        std::cerr << "Error 1: The side can not be 0 or negative!" << std::endl;
        std::exit(1);
    }
}

void
printCircle(const int radius, const char fillCircleCharacter)
{
    assert(radius > 0 && std::isprint(fillCircleCharacter));
    for (int count1 = -radius; count1 <= radius; ++count1) {
        for (int count2 = -radius; count2 <= radius; ++count2) {
            std::cout << (((count1 * count1) + (count2 * count2) <= (radius * radius)) ? fillCircleCharacter : ' ');
        }
        std::cout << std::endl;
    }
}

void
printDiamond(const int side, const char fillDiamondCharacter)
{
    assert(side > 0 && std::isprint(fillDiamondCharacter));
    for (int rangLength = side - 1; std::abs(rangLength) < side; --rangLength) {
        for (int rangWidth = side - 1; std::abs(rangWidth) < side; --rangWidth) {
            std::cout << ((std::abs(rangLength) + std::abs(rangWidth)) < side ? fillDiamondCharacter : ' ');
        }
        std::cout << std::endl;
    }     
}

void
validateCharacter(const char fillCharacter)
{
    if (!std::isprint(fillCharacter)) {
        std::cerr << "Error 2: The invalide character!" << std::endl;
        std::exit(2);
    }
}

