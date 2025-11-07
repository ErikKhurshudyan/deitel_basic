#include <iostream>
#include <unistd.h>
#include <cstdlib>
#include <cassert>

void printSquare(const int side);
int getSide(const std::string& prompt);
void validate(const int side);

int
main()
{
    const int squareSide = getSide("side");
    printSquare(squareSide);
    return 0;
}

void
printSquare(const int side)
{
    assert(side > 0);
    for (int count1 = 0; count1 < side; ++count1) {
        for (int count2 = 0; count2 < side; ++count2) {
            std::cout << '*';
        }
        std::cout << std::endl;
    }
}

int
getSide(const std::string& prompt)
{
    if (::isatty(STDIN_FILENO)) {
        std::cout << "Input " << prompt << ": ";
    }
    int side1;
    std::cin >> side1;
    validate(side1);
    return side1;
}

void
validate(const int side)
{
    if (side <= 0) {
        std::cerr << "Error 1: The side can not be 0 or negative!" << std::endl;
        std::exit(1);
    }
}

