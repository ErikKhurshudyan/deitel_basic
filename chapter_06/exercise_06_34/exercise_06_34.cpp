#include <iostream>
#include <ctime>
#include <cstdlib>
#include <cassert>
#include <unistd.h>

const int NUMBER_ATTEMPTS = 100;

bool flip();
void printResult(const int quantity);

int
main()
{
    printResult(NUMBER_ATTEMPTS);
    return 0;
}

bool
flip()
{
    return rand() % 2;
}

void
printResult(const int quantity)
{
    assert(quantity > 0);
    int counter = 0;
    if (::isatty(STDIN_FILENO)) {
        std::srand(time(0));
    }
    for (int count = 0; count < quantity; ++count) {
        if (flip()) {
            ++counter;
        }
    }
    std::cout << "Quantity of eagle: "   << counter
              << "\nQuantity of talls: " << quantity - counter 
              << std::endl;
}

