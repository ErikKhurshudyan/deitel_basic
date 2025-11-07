#include <iostream>
#include <ctime>
#include <cstdlib>
#include <unistd.h>
#include <string.h>

bool checkProduct(const int number1, const int number2, const int studentResult);
int getNumber(const std::string& prompt);
void multiplicationGame();
int getSingleDigit();

int
main()
{
    if (::isatty(STDIN_FILENO)) {
        std::srand(time(0));
    }
    multiplicationGame();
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
    return number1;
}

bool
checkProduct(const int number1, const int number2, const int studentResult)
{
    return ((number1 * number2) == studentResult);
}

void
multiplicationGame()
{
    const int quantity = getNumber("quantity of questions");
    if (quantity <= 0) {
        std::cerr << "Error 1: The quantity of questions can not be 0 and negative!" << std::endl;
        std::exit(1);
    }
    for (int count = 0; count < quantity; ++count) {
        const int number1 = getSingleDigit();
        const int number2 = getSingleDigit();
        std::cout << "How much is " << number1 << " times " << number2 << "?" << std::endl;
        while (true) {
            const int studentResult = getNumber("number of result");
            if (checkProduct(number1, number2, studentResult)) {
                std::cout << "Very good!" << std::endl;
                break;
            }
            std::cout << "No, Please try again." << std::endl;
        }
    }
}

int
getSingleDigit()
{
    return std::rand() % 10;
}

