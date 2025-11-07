#include <iostream>
#include <ctime>
#include <unistd.h>
#include <cmath>
#include <cstdlib>
#include <cassert>
#include <vector>

const int MAX_ITERATION = 36000;
const int QUANTITY = 11;
const double REASONABLE_PRECENT = 1.2;

int getRandomDiceNumber();
void diceRoll(std::vector<int>& countOfResults, const int maxIteration);
void printResults(const std::vector<int>& countOfResults, const int size);

int
main()
{
    if (::isatty(STDIN_FILENO)) {
        std::srand(::time(0));
    }
    std::vector<int> countOfResults(QUANTITY, 0);
    diceRoll(countOfResults, MAX_ITERATION);
    printResults(countOfResults, QUANTITY);

    return 0;
}

void
diceRoll(std::vector<int>& countOfResults, const int maxIteration)
{
    assert(maxIteration > 0);
    for (int roll = 0; roll < maxIteration; ++roll) {
        const int iteration = getRandomDiceNumber() + getRandomDiceNumber();
        ++countOfResults[iteration - 2];
    }
}

int
getRandomDiceNumber()
{
    return std::rand() % 6 + 1;
}

void
printResults(const std::vector<int>& countOfResults, const int size)
{
    assert(size > 0);
    std::cout << "Sum\t\t" << "Random result\t" << "Expected result\t\t" << "Deviation precent\t" << "Reasonably" <<std::endl;
    for (int count = 0; count < size; ++count) {
        const double expectedResult = (6 - std::abs(5 - count)) * 1000;
        const double deviation = std::abs((expectedResult - countOfResults[count]) / expectedResult) * 100;

        std::cout << count + 2 << "\t\t" 
                  << countOfResults[count] << "\t\t" 
                  << expectedResult << "\t\t\t"
                  << deviation << "%\t\t\t"
                  << (deviation <= REASONABLE_PRECENT ? "Yes" : "No")
                  << std::endl;
    }
}

