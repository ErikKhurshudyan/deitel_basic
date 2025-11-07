#include <iostream>
#include <ctime>
#include <cstdlib>
#include <unistd.h>
#include <cassert>
#include <cmath>

const double MINIMAL_RATE = 0.75;

bool checkProduct(const int number1, const int number2, const int studentResult);
int getNumber(const std::string& prompt = "");
int getLevel(const int digit);
int getDigit(const int digit);
int getRandomNumber();
char getNameOfOperation(const int index);
int getRandomOperation();
int getOperation(const int operation);
void printPositiveMessege();
void printNegativeMessege();
void multiplicationGame();
void printResult(const int quantity, const int wrongAnswers);
void printArithmeticOperation();
void printLevelForOperation();
void printOperation(const int number1, const int number2, const int index);
void validateForOperation(const int number1);
void validateLevelForOperation(const int number1);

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
        std::cout << prompt;
    }
    int number1;
    std::cin >> number1;
    return number1;
}

void
validateForOperation(const int number1)
{
    if (number1 < 1 || number1 > 5) {
        std::cerr << "Error 1: Invalide number!" << std::endl;
        std::exit(1);
    }
}

void
validateLevelForOperation(const int number1)
{
    if (number1 < 1 || number1 > 4) {
        std::cerr << "Error 2: Invalide number!" << std::endl;
        std::exit(2);
    }
}

bool
checkResult(const int number1, const int number2, const int studentResult, const int index)
{
    assert(index > 0 && index < 5 && number2 != 0);
    switch (index) {
    case 1: return ((number1 + number2) == studentResult);
    case 2: return ((number1 - number2) == studentResult);
    case 3: return ((number1 * number2) == studentResult);
    case 4: return ((number1 / number2) == studentResult);
    default: assert(0);
    }
}

void
multiplicationGame()
{
    printArithmeticOperation();
    const int operation = getNumber("Input operation: ");
    validateForOperation(operation);
    printLevelForOperation();
    const int digit = getNumber("Input level for operation: ");
    validateLevelForOperation(digit);

    const int quantity = getNumber("Input quantity of questions: ");
    if (quantity <= 0) {
        std::cerr << "Error 1: The quantity of questions can not be 0 and negative!" << std::endl;
        std::exit(1);
    }
    int wrongAnswers = 0;
    for (int count = 0; count < quantity; ++count) {
        const int number1 = getDigit(digit);
        const int number2 = getDigit(digit);
        const int newOperation = getOperation(operation);
        printOperation(number1, number2, newOperation);
        while (true) {
            const int studentResult = getNumber();
            if (checkResult(number1, number2, studentResult, newOperation)) {
                printPositiveMessege();
                break;
            }
            printNegativeMessege();
            ++wrongAnswers;
        }
    }
    printResult(quantity, wrongAnswers);
}

int
getOperation(const int operation)
{
    assert (operation >= 1 && operation <= 5);
    if (5 == operation) {
        return getRandomOperation();
    }
    return operation;
}

int
getRandomOperation()
{
    return std::rand() % 4 + 1;
}

int
getDigit(const int digit)
{
    assert(digit > 0 && digit < 5);
    const int level = getLevel(digit);
    const int difference = level / 9;
    return ((std::rand() % level) + difference);
}

int
getLevel(const int digit)
{
    assert(digit > 0 && digit < 5);
    return (9 * std::pow(10, (digit - 1)));
}

int
getRandomNumber()
{
    return std::rand() % 4;
}

void
printPositiveMessege()
{
    const int number1 = getRandomNumber();
    switch (number1) {
    case 0: std::cout << "Very good";             break;
    case 1: std::cout << "Excellent";             break;
    case 2: std::cout << "Nice Work";             break;
    case 3: std::cout << "Keep up the good work"; break;
    default: assert(0);
    }
    std::cout << "!\n";
}

void
printNegativeMessege()
{
    const int number1 = getRandomNumber();
    switch (number1) {
    case 0: std::cout << "No. Pleace try agein."; break;
    case 1: std::cout << "Wrong. Try once more."; break;
    case 2: std::cout << "Don't give up!";        break;
    case 3: std::cout << "No. Keep trying.";      break;
    default: assert(0);
    }
    std::cout << "\n";
}

void
printResult(const int quantity, const int wrongAnswers)
{
    std::cout << ((static_cast<double>(quantity) / (wrongAnswers + quantity) < MINIMAL_RATE) ? "Please ask your instructor for extra help \n" : "") ;
}

void
printArithmeticOperation()
{
    std::cout << "Input which arithmetic operation do you want: \n"
              << "1 - '+'\n"
              << "2 - '-'\n"
              << "3 - '*'\n"
              << "4 - '/'\n"
              << "5 - 'random operation'\n";
}

void
printLevelForOperation()
{
    std::cout << "Input which Level do you want: \n"
              << "1 - 'single-digit'\n"
              << "2 - 'double-digit'\n"
              << "3 - 'three-digit'\n"
              << "4 - 'four-digit'\n";
}

void
printOperation(const int number1, const int number2, const int index)
{
    assert(index > 0 && index < 5);
    const char operationName  = getNameOfOperation(index);
    std::cout << number1 << " " << operationName << " " << number2 << " = ";
}

char
getNameOfOperation(const int index)
{
    assert(index > 0 && index < 5);
    switch (index) {
    case 1: return '+';
    case 2: return '-';
    case 3: return '*';
    case 4: return '/';
    default: assert(0);
    }
}

