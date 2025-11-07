#include <iostream>
#include <unistd.h>
#include <string.h>
#include <cmath>

const int MAX_NUMBER = 1000;

bool perfectNumbers(const int number1);
void printDivisorsOfNumber(const int number1);

int
main()
{
    for (int count = 2; count <= MAX_NUMBER; ++count) {
        if (perfectNumbers(count)) {
            printDivisorsOfNumber(count);
        }
    }
    return 0;
}

bool
perfectNumbers(const int number1)
{
    int sum = 1;
    const int lenght = static_cast<int>(std::sqrt(number1));
    for (int count = 2; count <= lenght; ++count) {
        if (0 == number1 % count) {
            sum += (count + number1 / count);
        }
    }
    return (sum == number1);
}

void
printDivisorsOfNumber(const int number1)
{
    const int lenght = static_cast<int>(std::sqrt(number1));
    std::cout << number1 << " divisors are: 1 ";
    for (int count = 2; count <= lenght; ++count) {
        if (0 == number1 % count) {
            std::cout << count           << " " 
                      << number1 / count << " ";
        }
    }
    std::cout << std::endl;
}

