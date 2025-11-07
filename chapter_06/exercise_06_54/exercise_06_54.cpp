#include <iostream>
#include <ctime>
#include <unistd.h>
#include <cassert>
#include <cstdlib>

enum Status { CONTINUE, WON, LOST };

const int BANK_BALANCE = 1000;

void gameCraps();
int rollDice();
int input(const std::string& prompt);
int getWager(const int balance);
Status getStatus(const int sum);
void printPoints(const int myPoints);
Status getStatusAfterContinue(const int myPoint);
void changeResults(const Status status, int& balance, const int wager);
void printBalance(const int balance);
void printResult(const Status status);
void printIsPlayAgain();
void validate(const int check);
void printRandomAnsvers();

int
main()
{
    if (::isatty(STDIN_FILENO)) {
       std::srand(time(0));
    }
    gameCraps();
    return 0;
}

void
gameCraps()
{
    int balance = BANK_BALANCE;
    while (true) {
        const int wager = getWager(balance);
        const int sumOfDice = rollDice();
        Status status = getStatus(sumOfDice);
        printPoints(sumOfDice);
        if (CONTINUE == status) {
            status = getStatusAfterContinue(sumOfDice);
        }
        if (WON == status) {
            balance += wager;
        } else {
            balance -= wager;
        }
        printResult(status);
        if (0 == balance) {
            std::cout << "Sorry. You busted!" << std::endl;
            return;
        }
        printBalance(balance);
        printRandomAnsvers();
        printIsPlayAgain();
        const int check = input("");
        validate(check);
        if (2 == check) return;
    }
}

int
getWager(const int balance) 
{
    int wager = input("wager");
    while (balance < wager) {
        wager = input("wager");
    }
    return wager;
}

void
printRandomAnsvers()
{
    const int index = std::rand() % 3;
    switch (index) {
    case 0: std::cout << "Oh, you're going for broke, huh?";                     break;
    case 1: std::cout << "Aw cmon, take a chance!";                              break;
    case 2: std::cout << "You're up big. Now's the time to cash in your chips!"; break;
    default: assert(0); 
    }
    std::cout << std::endl;
}

void
validate(const int check)
{
    if (check < 1 || check > 2) {
        std::cerr << "Error 1: Invalid number!" << std::endl;
        std::exit(1);
    }
}

void
printIsPlayAgain()
{
    std::cout << "1 - 'countinue'\n"
              << "2 - 'exit'\n";
}

void
printBalance(const int balance)
{
    assert(balance >= 0);
    std::cout << "Balance is " << balance << std::endl;
}

void
printResult(const Status status)
{
    std::cout << "Player " << ((WON == status) ? "wins" : "loses") << std::endl;
}

Status
getStatusAfterContinue(const int myPoint)
{
    assert(myPoint > 1 && myPoint < 13);
    while (true) {
        const int sumOfDice = rollDice();
        if (sumOfDice == myPoint) return WON;
        if (sumOfDice == 7)       return LOST;
    }
    assert(0);
    return WON;
}

void
printPoints(const int myPoints)
{
    std::cout << "Point is " << myPoints << std::endl;
}

Status
getStatus(const int sum)
{
    assert(sum > 1 && sum < 13); 
    switch (sum) {
    case 7: case 11:         return WON;
    case 2: case 3: case 12: return LOST;
    default:                 return CONTINUE;
    }
    assert(0);
    return WON;
}

int
input(const std::string& prompt)
{
    if (::isatty(STDIN_FILENO)) {
        std::cout << "Input " << prompt << ": ";
    }
    int number1;
    std::cin >> number1;
    return number1;
}

int
rollDice()
{
    const int die1 = 1 + std::rand() % 6;
    const int die2 = 1 + std::rand() % 6;
    return die1 + die2;
}

