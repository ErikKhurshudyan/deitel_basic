#include <iostream>
#include <unistd.h>

int
main()
{
    int count = 0;
    int sum = 0;
    while (true) {
        if (::isatty(STDIN_FILENO)) {
            std::cout << "Input number(9999 to end): ";
        }
        int number1;
        std::cin >> number1;
        if (9999 == number1) {
            break;
        }
        ++count;
        sum += number1;
    }
    if (0 == sum) {
        ++count;
    }   
    double average = static_cast<double>(sum) / count;
    std::cout << "The average value is " << average << std::endl;

    return 0;
}

