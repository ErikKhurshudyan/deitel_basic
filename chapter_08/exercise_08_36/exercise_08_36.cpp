#include <iostream>
#include <cstring>
#include <vector>
#include <unistd.h>

const int MAX_LENGHT = 1000;

std::vector<char*> tokenize(char* input, const char* delimiters);
void printTokensReversed(const std::vector<char*>& tokens);
void inputSentence(char* buffer, int maxLength);

int
main()
{
    char input[MAX_LENGHT];

    inputSentence(input, MAX_LENGHT);
    std::vector<char*> tokens = tokenize(input, " ");
    printTokensReversed(tokens);

    return 0;
}

std::vector<char*>
tokenize(char* input, const char* delimiters)
{
    std::vector<char*> tokens;
    char* token = std::strtok(input, delimiters);
    while (token != NULL) {
        tokens.push_back(token);
        token = strtok(NULL, delimiters);
    }
    return tokens;
}

void
printTokensReversed(const std::vector<char*>& tokens)
{
    for (int i = tokens.size() - 1; i >= 0; --i) {
        std::cout << tokens[i] << " ";
    }
    std::cout << std::endl;
}

void
inputSentence(char* buffer, int maxLength)
{
    if (::isatty(STDIN_FILENO)) {
        std::cout << "Input sentence: ";
    }
    std::cin.getline(buffer, maxLength);
}

