#include <iostream>
#include <ctime>
#include <cstdlib>
#include <cassert>
#include <unistd.h>
#include <string.h>

enum Status {GREAT, SMALL, EQUAL};

const int MAXIMAL_RANDOM = 1000;
const int MINIMAL_RANDOM = 1;

void guessTheNumberGame();
int getNumber();
int getRandomNumber();
Status getStatus(const int guess, const int number1);
void printResult(const Status status);
char getAgreement();
void validateChar(const char agreement);

int
main()
{
    if (::isatty(STDIN_FILENO)) {
        std::srand(time(0));
    } 
    while (true) {
        guessTheNumberGame();
        const char isPlayAgain = getAgreement();
        if ('n' == isPlayAgain) {
            break;
        }
    }
    return 0;
}

int 
getRandomNumber()
{
    return (std::rand() % MAXIMAL_RANDOM) + MINIMAL_RANDOM;
}

void
guessTheNumberGame()
{
    std::cout << "I have a number between " << MINIMAL_RANDOM << " and " << MAXIMAL_RANDOM  << ".\n"
              << "Can you guess my number?\n" 
              << "Please type your first guess.\n";
    const int guess = getRandomNumber();
    while (true) {
        const int number1 = getNumber();
        const Status status = getStatus(guess, number1);
        printResult(status);
        if (status == EQUAL) {
            break;
        }
    }
}

void
validate(const int number1)
{
    if (number1 < 1 || number1 > 1000) {
        std::cerr << "Error 1: Invalide number!" << std::endl;
        std::exit(1);
    }
}

int
getNumber()
{
    int number1;
    std::cin >> number1;
    validate(number1);
    return number1;
}

Status
getStatus(const int guess, const int number1)
{
    if (number1 < guess) {
        return SMALL;
    }
    if (number1 > guess) {
        return GREAT;
    }
    return EQUAL;
}

void
printResult(const Status status)
{
    switch (status) {
    case SMALL: std::cout << "Too low. Try again.";                    break;
    case GREAT: std::cout << "Too high. Try again.";                   break;
    case EQUAL: std::cout << "Excellent! You guessed the number!\n"
                          << "Would you like to play again (y or n)?"; break;
    default: assert(0);
    }
    std::cout << std::endl;
}

char
getAgreement()
{
    char agreement;
    std::cin >> agreement;
    validateChar(agreement);
    return agreement;
}

void
validateChar(const char agreement)
{
    if (agreement != 'y' && agreement != 'n') {
        std::cerr << "Error 2: Invalide input!" << std::endl;
        std::exit(2);
    }
}

