#include <iostream>

int
main()
{
    std::cout << "Input radius: ";
    int radius;
    std::cin >> radius;
    
    if (radius < 0) {
        std::cout << "Error 1: Radius can not be negative!" << std::endl;
        return 1;
    }
    std::cout << "Diameter is " << 2 * radius << std::endl;
    std::cout << "Length is " << 2 * 3.14159 * radius << std::endl;
    std::cout << "Area is " << 3.14159 * radius * radius << std::endl;

    return 0;
}

