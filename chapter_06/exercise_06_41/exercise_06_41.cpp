#include <iostream>
#include <unistd.h>
#include <cstdlib>
#include <string.h>
#include <cassert>
#include <climits>
#include <limits>

long double fibonacci(const int index);
template <typename T>
T maxFibonacciValueForType(int& index);
int getNumber(const std::string& prompt);
void validate(const int number1);

int
main()
{
    int count = 0;
    const int index = getNumber("fibonacci index");
    std::cout << "Fibonacci number is "                       << fibonacci(index)                                              << std::endl;
    std::cout << "Maximum fibonacci char index is "           << static_cast<int>(maxFibonacciValueForType<char>(count))            << std::endl;
    std::cout << "Maximum fibonacci unsigned char index is "  << static_cast<int>(maxFibonacciValueForType<unsigned char>(count))   << std::endl;
    std::cout << "Maximum fibonacci short index is "          << maxFibonacciValueForType<short>(count)                             << std::endl;
    std::cout << "Maximum fibonacci unsigned short index is " << maxFibonacciValueForType<unsigned short>(count)                    << std::endl;
    std::cout << "Maximum fibonacci int index is "            << maxFibonacciValueForType<int>(count)                               << std::endl;
    std::cout << "Maximum fibonacci unsigned int index is "   << maxFibonacciValueForType<unsigned int>(count)                      << std::endl;
    std::cout << "Maximum fibonacci long index is "           << maxFibonacciValueForType<long>(count)                              << std::endl;
    std::cout << "Maximum fibonacci unsigned long index is "  << maxFibonacciValueForType<unsigned long>(count)                     << std::endl;
    std::cout << "Maximum fibonacci float index is "          << maxFibonacciValueForType<float>(count)                             << std::endl;
    std::cout << "Maximum fibonacci double index is "         << maxFibonacciValueForType<double>(count)                            << std::endl;
    std::cout << "Maximum fibonacci long double index is "    << maxFibonacciValueForType<long double>(count)                       << std::endl;
    return 0;
}

long double
fibonacci(const int index)
{
    assert(index >= 0);
    if (0 == index) return 0;
    if (1 == index) return 1;

    long double previous = 0;
    long double current = 1;

    for (int count = 2; count < index; ++count) {
        current = previous + current;
        previous = current - previous;
    }
    return current;
}    

int
getNumber(const std::string& prompt)
{
    if (::isatty(STDIN_FILENO)) {
        std::cout << "Input " << prompt << ": ";
    }
    int number1;
    std::cin >> number1;
    validate(number1);
    return number1;
}

void
validate(const int number1)
{
    if (number1 <= 0) {
        std::cerr << "Error 1: The number can not be 0 and negative!" << std::endl;
        std::exit(1);
    }
}

template <typename T>
T
maxFibonacciValueForType(int& count)
{
    const long double max = static_cast<long double>(std::numeric_limits<T>::max());
    while (fibonacci(count) < max) {
        ++count;
    }
    return fibonacci(count - 1);
}
