#include <iostream>
#include <cmath>
#include <unistd.h>
#include <cstdlib>
#include <cassert>
#include <string>

double circleArea(const double radius);
double getNumber(const std::string& prompt);
void validate(const double radius);

int
main()
{
    const double radius = getNumber("radius");
    std::cout << "The circle of area is " << circleArea(radius) << std::endl;
    return 0;
}

double
circleArea(const double radius)
{
    assert(radius > 0);
    return M_PI * radius * radius;
}

void
validate(const double radius)
{
    if (radius <= 0) {
        std::cerr << "Error 1: The radius can not be 0 or negative!" << std::endl;
        std::exit(1);
    }
}

double
getNumber(const std::string& prompt)
{
    if (::isatty(STDIN_FILENO)) {
        std::cout << "Input " << prompt << ": ";
    }
    double number1;
    std::cin >> number1;
    validate(number1);
    return number1;
}

