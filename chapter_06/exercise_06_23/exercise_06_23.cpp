#include <iostream>
#include <unistd.h>
#include <cstdlib>
#include <cassert>
#include <cctype>

void printSquare(const int side, const char fillCharacter);
template <typename T>
T getNumber(const std::string& prompt);
void validateSide(const int side);
void validateCharacter(const char fillCharacter);

int
main()
{
    const int squareSide = getNumber<int>("side");
    validateSide(squareSide);
    const char fillCharacter = getNumber<char>("fill character");
    validateCharacter(fillCharacter);
    printSquare(squareSide, fillCharacter);
    return 0;
}

void
printSquare(const int side, const char fillCharacter)
{
    assert(side > 0);
    assert(std::isprint(fillCharacter));

    for (int count1 = 0; count1 < side; ++count1) {
        for (int count2 = 0; count2 < side; ++count2) {
            std::cout << fillCharacter;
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
validateCharacter(const char fillCharacter)
{
    if (!std::isprint(fillCharacter)) {
        std::cerr << "Error 2: The invalid character!" << std::endl;
        std::exit(2);
     }
}

