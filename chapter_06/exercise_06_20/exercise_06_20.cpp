#include <iostream>
#include <unistd.h>
#include <cassert>

bool multiple(const int number1, const int number2);
int getNumber(const std::string& prompt);
void printMultiple(const bool result);

int
main()
{
    const int quantityPairs = getNumber("quantity of pairs");
    for (int count = 0; count < quantityPairs; ++count) {
        const int number1 = getNumber("number 1");
        const int number2 = getNumber("number 2");
        if (0 == number1) {
            std::cerr << "Error 1: The number 1 can not be 0!" << std::endl;
            return 1;
        }
        const bool result = multiple(number1, number2);
        printMultiple(result);
    }
    return 0;
}

bool
multiple(const int number1, const int number2)
{
    assert(number1 != 0);
    return (0 == number2 % number1);
}

int
getNumber(const std::string& prompt)
{
    if (::isatty(STDIN_FILENO)) {
        std::cout << "Input " << prompt << ": ";
    }
    int number1;
    std::cin >> number1;
    return number1;
}

void
printMultiple(const bool result)
{
    std::cout << "Second is " << (result ? "": "not ") << "a multiple of the first" << std::endl;
}

