#include <iostream>
#include <cmath>
#include <string.h>
#include <unistd.h>
#include <iomanip>

double hypotenuse(const double side1, const double side2);
template <typename T>
T getNumber(const std::string& prompt);
void printTriangle(const double side1, const double side2);
template <typename T>
void validate(const T& side);

int
main()
{
    const int quantityTriangle = getNumber<int>("Input quantity of triangle");
    std::cout << std::setw(10) << std::left << "Side 1"
              << std::setw(10) << "Side 2"
              << std::setw(10) << "Hypotenuse\n";
    for (int count = 1; count <= quantityTriangle; ++count) {
        const double side1 = getNumber<double>("side 1");
        const double side2 = getNumber<double>("side 2");
        printTriangle(side1, side2);
    }
    return 0;
}

double
hypotenuse(const double side1, const double side2)
{
    return std::sqrt((side1 * side1) + (side2 * side2));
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
    validate(side1);
    return side1;
}

void
printTriangle(const double side1, const double side2)
{
    std::cout  << std::setw(10) << std::left << side1
               << std::setw(10) << side2
               << std::setw(10) << hypotenuse(side1, side2) << std::endl;
}

template <typename T>
void
validate(const T& side)
{
    if (side <= 0) {
        std::cerr << "Error 1: The side can not be 0 or negative!" << std::endl;
        ::exit(1);
    }
}
