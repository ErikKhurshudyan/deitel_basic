#include <iostream>
#include <string.h>
#include <unistd.h>
#include <cassert>
#include <cstdlib>

int gcd(int number1, int number2);
int getNumber(const std::string& prompt);
void validateNumber(const int number1);

int
main()
{  
    const int number1 = getNumber("number");   
    const int number2 = getNumber("number");
    std::cout << "The greatest common divisor is " << gcd(number1, number2) << std::endl;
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
        std::cerr << "Error 1: The number can not be 0 and negative!" << std::endl;
        std::exit(1);
    }
}

int
gcd(int number1, int number2)
{
    assert(number1 > 0 && number2 > 0);
    while (0 != number2) {
        int temp = number2;
        number2 = number1 % number2;
        number1 = temp;
    }
    return number1;
}

