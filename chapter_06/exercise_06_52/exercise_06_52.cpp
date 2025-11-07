#include <iostream>
#include <cmath>
#include <unistd.h>
#include <string>

void printResults(const double number1);
double getNumber(const std::string& prompt);

int
main()
{
    const int quantity = getNumber("quantity");
    if (quantity <= 0) {
        std::cerr << "Error 1: Invalide quantity!" << std::endl;
        return 1;
    }
    for (int count = 0; count < quantity; ++count) {
        const double number1 = getNumber("number");
        printResults(number1);
        std::cout << std::endl;
    }
    return 0;
}

void
printResults(const double number1)
{
    std::cout << "ceil("  << number1  << ") is "      << std::ceil(number1)      << std::endl;  
    std::cout << "cos("   << number1  << ") is "      << std::cos(number1)       << std::endl;
    std::cout << "exp("   << number1  << ") is "      << std::exp(number1)       << std::endl;  
    std::cout << "fabs("  << number1  << ") is "      << std::fabs(number1)      << std::endl;
    std::cout << "floor(" << number1  << ") is "      << std::floor(number1)     << std::endl;  
    std::cout << "fmod("  << number1  << ", 2.0) is " << std::fmod(number1, 2.0) << std::endl; 
    std::cout << "log("   << number1  << ") is "      << std::log(number1)       << std::endl;
    std::cout << "log10(" <<  number1 << ") is "      << std::log10(number1)     << std::endl; 
    std::cout << "pow("   << number1  << ", 4) is "   << std::pow(number1, 4)    << std::endl;
    std::cout << "sin("   << number1  << ") is "      << std::sin(number1)       << std::endl;
    std::cout << "sqrt("  << number1  << ") is "      << std::sqrt(number1)      << std::endl;
    std::cout << "tan("   << number1  << ") is "      << std::tan(number1)       << std::endl;
}

double
getNumber(const std::string& prompt)
{
    if (::isatty(STDIN_FILENO)) {
        std::cout << "Input " << prompt << ": ";
    }
    double number1;
    std::cin >> number1;
    return number1;
}

