#include <iostream>
#include <unistd.h>

int
main()
{
    int sizeNumber = 5;

    for (int counter = 0; counter < sizeNumber; ++counter) {
        if (::isatty(STDIN_FILENO)) {
            std::cout << "Input number between 1 and 30: ";
        }
        int stringLength;
        std::cin >> stringLength;
        if (1 > stringLength || stringLength > 30) {
            std::cerr << "Error 1: The length can not be 1 or greater than 30!" << std::endl;
            return 1;
        }
        for (int line = 0; line < stringLength; ++line) {
            std::cout << '*';
        }
        std::cout << std::endl;
    }
    return 0;
}

