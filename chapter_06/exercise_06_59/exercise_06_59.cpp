#include <iostream>
#include <unistd.h>
#include <string>

template<typename T>
T max(const T& number1, const T& number2);
template<typename T>
T getNumber(const std::string& prompt);

int
main()
{
    const int numberInt1 = getNumber<int>("number");
    const int numberInt2 = getNumber<int>("number");
    std::cout << "The largest number is " << max(numberInt1, numberInt2) << std::endl;
    const double numberDouble1 = getNumber<double>("number");
    const double numberDouble2 = getNumber<double>("number");
    std::cout << "The largest number is " << max(numberDouble1, numberDouble2) << std::endl;
    const char signChar1 = getNumber<char>("sign");
    const char signChar2 = getNumber<char>("sign");
    std::cout << "The largest number is " << max(signChar1, signChar2) << std::endl;
    return 0;
}

template<typename T>
T max(const T& number1, const T& number2)
{
    return ((number1 > number2) ? number1 : number2);
}

template<typename T>
T getNumber(const std::string& prompt)
{
    if (::isatty(STDIN_FILENO)) {
        std::cout << "Input " << prompt << ": ";
    }
    T number1;
    std::cin >> number1;
    return number1;
}

