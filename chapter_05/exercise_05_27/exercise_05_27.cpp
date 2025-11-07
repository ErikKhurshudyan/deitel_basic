#include <iostream>
#include <unistd.h>

int
main() 
{
    int quantity;
    if (::isatty(STDIN_FILENO)) {
        std::cout << "Input quantity for calculation: ";
    }
    std::cin >> quantity;
    for (int count = 1; count <= quantity ; ++count) {
        if (5 != count) {
            std::cout << count << " ";
        }
    }

    return 0;
}

