#include <iostream>
#include <cstring>
#include <unistd.h>

const int QUANTITY = 100;
void inputSentence(char* sentence, const int quantity);
void printLatinWord(char sentence[]);

int
main()
{
    char sentence[QUANTITY];
    inputSentence(sentence, QUANTITY);
    printLatinWord(sentence);
    return 0;
}

void
inputSentence(char* sentence, const int quantity)
{
    if (::isatty(STDIN_FILENO)) {
        std::cout << "Input sentence: ";
    }
    std::cin.getline(sentence, quantity);
}

void
printLatinWord(char sentence[])
{
    char* word = std::strtok(sentence, " ");
    while (word != NULL) {
        std::cout << word + 1 << *word << "ay" << " ";
        word = std::strtok(NULL, " ");
    }
    std::cout << std::endl;
}

