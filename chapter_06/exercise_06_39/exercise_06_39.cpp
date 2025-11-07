#include <iostream>
#include <ctime>
#include <cstdlib>
#include <cassert>
#include <unistd.h>
#include <string.h>
#include <cmath>

enum Status {GREAT, SMALL, EQUAL};

const int MAXIMAL_RANDOM = 1000;
const int MINIMAL_RANDOM = 1;
const int MAXIMAL_ATTEMPT = static_cast<int>(std::ceil(log(1000) / log(2)));

void guessTheNumberGame();
int getNumber();
int getRandomNumber();
Status getStatus(const int guess, const int number1);
char getAgreement();
void printResult(const Status status);
void printFlexibility(const Status status);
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
    int count = 0;
    while (true) {
        const int number1 = getNumber();
        const Status status1 = getStatus(guess, number1);
        printResult(status1);
        if (status1 == EQUAL) {
            break;
        }
        ++count;
    }
    const Status status2 = getStatus(count, MAXIMAL_ATTEMPT);
    printFlexibility(status2);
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

void
printFlexibility(const Status status)
{
    switch (status) {
    case SMALL: std::cout << "Either you know the secret or you got lucky!"; break;
    case GREAT: std::cout << "Ahah! You know the secret!";                   break;
    case EQUAL: std::cout << "You should be able to do better!" ;            break;
    default: assert(0);
    }
    std::cout << std::endl;
}

