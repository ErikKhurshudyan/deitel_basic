#include <iostream>
#include <unistd.h>

int mystery(const int number1, const int number2);
int getNumber(const std::string& prompt);

int
main()
{
    const int number1 = getNumber("number 1");
    const int number2 = getNumber("number 2");
    std::cout << number1 << " * " << number2 << " = " << mystery(number1, number2) << std::endl;
    return 0;
}

int
mystery(const int number1, const int number2)
{
    if (number2 < 0) {
        return -mystery(number1,-number2);
    }
    if (1 == number2) {
        return number1;
    } 
    return number1 + mystery(number1, number2 - 1);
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

