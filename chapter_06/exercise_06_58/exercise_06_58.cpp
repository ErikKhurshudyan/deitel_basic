#include <iostream>
#include <unistd.h>
#include <string>

template<typename T>
T min(const T& number1, const T& number2);
template<typename T>
T getNumber(const std::string& prompt);

int
main()
{
    const int numberInt1 = getNumber<int>("number");
    const int numberInt2 = getNumber<int>("number");
    std::cout << "The smallest number is " << min(numberInt1, numberInt2) << std::endl;
    const double numberDouble1 = getNumber<double>("number");
    const double numberDouble2 = getNumber<double>("number");
    std::cout << "The smallest number is " << min(numberDouble1, numberDouble2) << std::endl;
    const char signChar1 = getNumber<char>("sign");
    const char signChar2 = getNumber<char>("sign");
    std::cout << "The smallest number is " << min(signChar1, signChar2) << std::endl;
    return 0;
}

template<typename T>
T min(const T& number1, const T& number2)
{
    return ((number1 > number2) ? number2 : number1);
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

