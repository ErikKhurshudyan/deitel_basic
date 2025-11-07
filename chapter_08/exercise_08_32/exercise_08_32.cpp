#include <cassert>
#include <iostream>
#include <cstdlib>
#include <ctime>
#include <string>
#include <cctype>
#include <unistd.h>

const int ARTICLES_COUNT = 5;
const int NOUNS_COUNT = 5;
const int VERBS_COUNT = 5;
const int PREPOSITION_COUNT = 4;
const int SENTENCES_COUNT = 20;

std::string capitalizeFirstLetter(const std::string& sentence);


int
main()
{
    const std::string articles[ARTICLES_COUNT] = {"the", "a", "one", "some", "any"};
    const std::string nouns[NOUNS_COUNT] = {"boy", "girl", "dog", "town", "car"};
    const std::string verbs[VERBS_COUNT] = {"drove", "jumped", "run", "walked", "skipped"};
    const std::string prepositions[PREPOSITION_COUNT] = {"to", "from", "over", "on"};

    if (::isatty(STDIN_FILENO)) {
        std::srand((std::time(0)));
    }

    for (int i = 0; i < SENTENCES_COUNT; ++i) {
        const std::string word1 = articles[rand() % ARTICLES_COUNT];
        const std::string word2 = nouns[rand() % NOUNS_COUNT];
        const std::string word3 = verbs[rand() % VERBS_COUNT];
        const std::string word4 = prepositions[rand() % PREPOSITION_COUNT];
        const std::string word5 = articles[rand() % ARTICLES_COUNT];
        const std::string word6 = nouns[rand() % NOUNS_COUNT];

        std::string sentence = word1 + " " + word2 + " " + word3 + " " + word4 + " " + word5 + " " + word6;
        sentence = capitalizeFirstLetter(sentence) + ".";

        std::cout << i + 1 << ". " << sentence << std::endl;
    }

    return 0;
}

std::string
capitalizeFirstLetter(const std::string& sentence)
{
    assert(!sentence.empty());
    std::string result = sentence;
    result[0] = std::toupper(result[0]);
    return result;
}

