#include <iostream>
#include <unistd.h>
#include <cstdlib>

bool polindromeNumber(const int number1);
void validateNumber(const int number1);
int getNumber(const std::string& prompt);

int
main()
{
    const int number1 = getNumber("number");
    std::cout << "This number is "; 
    if (polindromeNumber(number1)) {
        std::cout << "polindrome" << std::endl;
        return 0;
    }
    std::cout << "not polindrome" << std::endl; 
    return 0;
}

bool
polindromeNumber(const int number1)
{
    int keeper = number1;
    int sum = 0;
    while (keeper != 0) {
        int digit = keeper % 10;
        sum = sum * 10 + digit;
        keeper /= 10;
    }
    return (sum == number1);
}

void
validateNumber(const int number1)
{
    if (number1 <= 0) {
        std::cerr << "Error 1: The number can not be 0 or negative!" << std::endl;
        std::exit(1);
    }
}

int
getNumber(const std::string& prompt)
{
    if (::isatty(STDIN_FILENO)) {
        std::cout << "Input " << prompt << ": ";
    }
    int polindromeNumber;
    std::cin >> polindromeNumber;
    validateNumber(polindromeNumber);
    return polindromeNumber;
}

