#include <iostream>
#include <string>
#include <cmath>
#include <cassert>
#include <unistd.h>
#include <cstdlib>

const int PEG_1 = 1;
const int PEG_2 = 2;
const int PEG_3 = 3;

int getNumber(const std::string& prompt);
void hanoyTowerIterative(const int count, int peg1, int peg2, int peg3);
void moveDisk(const int fromPeg, const int toPeg, int& step);
void validateNumber(const int number1);

int
main()
{
    const int count = getNumber("count");
    hanoyTowerIterative(count, PEG_1, PEG_2, PEG_3);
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
moveDisk(const int fromPeg, const int toPeg, int& step)
{
    std::cout << "quantity = " << step << "\t" << fromPeg << " -> " << toPeg << std::endl;
}

void
validateNumber(const int number1)
{
    if (number1 < 1) {
        std::cerr << "Error 1: Invalid number!" << std::endl;
        std::exit(1);
    }
}

void
hanoyTowerIterative(const int count, int peg1, int peg2, int peg3)
{
    int step = 1;

    for (unsigned long long i = 0; i < static_cast<unsigned long long>(std::pow(2, count) - 1); ++i) {
        int number1 = 6;
        int number2 = 5;
        bool isRight = false;
        while (number2 <= step) {
            if (number2 == step % number1) {
                if (1 == step % 3) {
                    moveDisk(peg3, peg1, step);
                } else if (2 == step % 3) {
                    moveDisk(peg2, peg1, step);
                }
                isRight = true;
                break;
            }
            number2 *= 2;
            number1 *= 2;
        } 
        if (isRight) {
            ++step;
            continue;
        }
        if (0 == step % 6) {
            int j = step;
            while (0 == (j % 2)) {
                std::swap(peg3, peg2);
                j /= 2;
            }
            moveDisk(peg3, peg2, step);
            j = step;
            while (0 == (j % 2)) {
                std::swap(peg3, peg2);
                j /= 2;
            }
        } else if (1 == step % 3) {
            moveDisk(peg1, peg3, step);
        } else if (2 == step % 3) {
            moveDisk(peg1, peg2, step);
        } else if (0 == step % 3) {
            moveDisk(peg3, peg2, step);
        }
        ++step;
    }
}

