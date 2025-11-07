#include <iostream>

int
main()
{
    std::cout << "Input radius of circle: ";
    double circleRadius;
    std::cin >> circleRadius;
    if (circleRadius <= 0) {
        std::cerr << "Error 1: The circle of radius can not be 0 and negative!" << std::endl;
        return 0;
    }
    std::cout << "The diameter of circle is " << circleRadius * 2 << std::endl;
    std::cout << "The circumference of clrcle is " << circleRadius * 2 * 3.14159 << std::endl;
    std::cout << "The square of circle is " << 3.14159 * circleRadius * circleRadius << std::endl;

    return 0;
}

