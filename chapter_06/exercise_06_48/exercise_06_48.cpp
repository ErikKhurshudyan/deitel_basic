#include <iostream>
#include <unistd.h>
#include <cmath>

struct Point
{
    double x;
    double y;
};

double distance(const Point& point1, const Point& point2); 
double getNumber(const std::string& prompt);

int
main()
{
    Point point1, point2;
    point1.x = getNumber("point 1 x");
    point1.y = getNumber("point 1 y");
    point2.x = getNumber("point 2 x");
    point2.y = getNumber("point 2 y");
    std::cout << "The distance of this two pointers are " << distance(point1, point2) << std::endl;
    return 0;
}

double
getNumber(const std::string& prompt)
{
    if (::isatty(STDIN_FILENO)) {
        std::cout << "Input " << prompt << ": ";
    }
    double number1;
    std::cin >> number1;
    return number1;
}

double
distance(const Point& point1, const Point& point2)
{
    const double deltaPointX = point1.x - point2.x;
    const double deltaPointY = point1.y - point2.y;
    return std::sqrt((deltaPointX) * (deltaPointX) + (deltaPointY) * (deltaPointY));
}

