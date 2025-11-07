#include <iostream>
#include <unistd.h>

bool even(const int isEvenNumber);
int getNumber(const std::string& prompt);
void printEvenNumber(const bool result);

int
main()
{
    const int quantity = getNumber("quantity of numbers");
    for (int count = 0; count < quantity; ++count) {
        const int number1 = getNumber("number");
        if (number1 <= 0) {
            std::cerr << "Error 1: The number 1 can not be 0 or negative!" << std::endl;
            return 1;
        }
        const bool result = even(number1);
        printEvenNumber(result);
    }
    return 0;
}

bool
even(const int isEvenNumber)
{
    return (0 == isEvenNumber % 2);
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

void
printEvenNumber(const bool result)
{
    std::cout << "Number is " << (result ? "": "not ") << "even" << std::endl;
}

