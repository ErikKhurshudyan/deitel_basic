#include <iostream>
#include <cmath>

bool primeNumbers1(const int number1);
bool primeNumbers2(const int number1);

int
main()
{       
    for (int count1 = 2; count1 <= 10000; ++count1) {
        if (primeNumbers1(count1)) {
        }
        if (primeNumbers2(count1)) {
            std::cout << "Prime number is " << count1 << std::endl;
            std::cout << std::endl;
        }
    } 
    return 0;
}

bool
primeNumbers1(const int number1)
{
    int count1 = 0;
    if (number1 < 2) {
        return false;
    }
    for (int count = 2; count <= number1 / 2; ++count) {
        if (0 == number1 % count) {
            return false;
        }
        ++count1;
    }
    std::cout << "Iteration with n/2 = " << count1 << std::endl;
    return true;
}

bool
primeNumbers2(const int number1)
{
    int count2 = 0;
    if (number1 < 2) {
        return false;
    }
    for (int count = 2; count <= std::sqrt(number1); ++count) {
        if (0 == number1 % count) {
            return false;
        }
        ++count2;
    }
    std::cout << "Iteration with (n)^1/2 = " <<count2 << std::endl;
    return true;
}

