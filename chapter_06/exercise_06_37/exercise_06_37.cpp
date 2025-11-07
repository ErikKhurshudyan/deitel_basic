#include <iostream>
#include <ctime>
#include <cstdlib>
#include <cassert>
#include <unistd.h>
#include <string.h>

const double MINIMAL_RATE = 0.75;

bool checkProduct(const int number1, const int number2, const int studentResult);
int getNumber(const std::string& prompt);
int getSingleDigit();
int getRandomNumber();
void printPositiveMessage();
void printNegativeMessage();
void printResalt(const int quantity, const int wrongAnswer);
void multiplicationGame();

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
    int wrongAnswers = 0;
    for (int count = 0; count < quantity; ++count) {
        const int number1 = getSingleDigit();
        const int number2 = getSingleDigit();
        std::cout << "How much is " << number1 << " times " << number2 << "?" << std::endl;
        while (true) {
            const int studentResult = getNumber("number of result");
            if (checkProduct(number1, number2, studentResult)) {
                printPositiveMessage();
                break;
            }
            printNegativeMessage();
            ++wrongAnswers;
        }
    }
    printResalt(quantity, wrongAnswers);
}

int
getSingleDigit()
{
    return std::rand() % 10;
}

int
getRandomNumber()
{
    return std::rand() % 4;
}

void
printPositiveMessage()
{
    const int number1 = getRandomNumber();
    switch (number1) {
    case 0: std::cout << "Very good";             break;
    case 1: std::cout << "Excellent";             break;
    case 2: std::cout << "Nice work";             break;
    case 3: std::cout << "Keep up the good work"; break;
    default: assert(0);
    }
    std::cout << "!\n";
}

void
printNegativeMessage()
{
    const int number1 = getRandomNumber();
    switch (number1) {
    case 0: std::cout << "No, Please try again."; break;
    case 1: std::cout << "Wrong. Try once more."; break;
    case 2: std::cout << "Dont give up!";         break;
    case 3: std::cout << "No, Keep trying.";      break;
    default: assert(0);
    }
    std::cout << std::endl;
}

void
printResalt(const int quantity, const int wrongAnswers)
{
    std::cout << ((static_cast<double>(quantity) / (quantity + wrongAnswers) < MINIMAL_RATE) ? "Please ask your instructor for extra help\n" : "");
}

