#include <iostream>

int
main()
{
    int passes = 0;
    int failures = 0;
    int studentCounter = 0;
    int quantity = 10;

    while (studentCounter < quantity) {
        std::cout << "Input result (1 = pass, 2 = fail): ";
        int result;
        std::cin >> result;

        if (1 == result) {
            ++passes;
            ++studentCounter;
        } else if (2 == result) {
            ++failures;
            ++studentCounter;
        } else {
            std::cout << "Warning 1: Input value is icorrect!" << std::endl;
        }
    }
    std::cout << "Passed " << passes << "\nFailed " << failures << std::endl;
    if (passes >= 8) {
        std::cout << "Raise tuition " << std::endl;
    }
    return 0;
}

