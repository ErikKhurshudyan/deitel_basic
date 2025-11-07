#include <iostream>
#include <string>
#include <unistd.h>
#include <cstdlib>
#include <cassert>

const int PEG_1 = 1;
const int PEG_2 = 2;
const int PEG_3 = 3;

void hanoyTower(const int count, const int peg1, const int peg2, const int peg3);
int getNumber(const std::string& prompt);
void validateNumber(const int number1);

int
main()
{
    const int count = getNumber("count");
    hanoyTower(count, PEG_1, PEG_2, PEG_3);

    return 0;
}

int
getNumber(const std::string& prompt)
{
    if (::isatty(STDIN_FILENO)) {
        std::cout << "Input " << prompt << ": ";
    }
    int number1;
    std::cin >> number1;
    validateNumber(number1);
    return number1;
}

void
validateNumber(const int number1)
{
    if (number1 <= 0) {
        std::cerr << "Error 1: The number can not be 0 or negative!" << std::endl;
        std::exit(1);
    }
}

void
hanoyTower(const int count, const int peg1, const int peg2, const int peg3)
{
    if (1 == count) {
        std::cout << peg1 << " -> " << peg3 << std::endl;
        return;
    }
    hanoyTower(count - 1, peg1, peg3, peg2);
    hanoyTower(1, peg1, peg2, peg3);
    hanoyTower(count - 1, peg2, peg1, peg3);
}

