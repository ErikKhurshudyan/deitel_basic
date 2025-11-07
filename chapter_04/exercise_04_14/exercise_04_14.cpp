#include <iostream>

int
main()
{
    while (true) {
        std::cout << "Input account number (-1 to end): ";
        int accountNumber;
        std::cin >> accountNumber;
        if (-1 == accountNumber) {
            return 0;
        }
        if (accountNumber <= 0) {
            std::cerr << "Error 1: This account number can not be 0 or negative!" << std::endl;
            return 1;
        }
        std::cout << "Input beginning balance: ";
        double beginningBalance;
        std::cin >> beginningBalance;
        if (beginningBalance < 0) {
            std::cerr << "Error 2: This beginning balance can not be negative!" << std::endl;
            return 2;
        }
        std::cout << "Input total charges: ";
        double totalCharges;
        std::cin >> totalCharges;
        if (totalCharges < 0) {
            std::cerr << "Error 3: This total charges can not be negative!" << std::endl;
            return 3;
        }
        std::cout << "Input total credits: ";
        double totalCredits;
        std::cin >> totalCredits;
        if (totalCredits < 0) {
            std::cerr << "Error 4: This total credits can not be negative!" << std::endl;
            return 4;
        }
        std::cout << "Input credit limit: ";
        double creditLimit;
        std::cin >> creditLimit;
        if (creditLimit < 0) {
            std::cerr << "Error 5: This credit limit can not be negative!" << std::endl;
            return 5;
        }
        double newBalance = beginningBalance + totalCharges - totalCredits;
        std::cout << "New balance is " << newBalance << std::endl;
        if (newBalance > creditLimit) {
            std::cout << "Account:       "         << accountNumber << std::endl;
            std::cout << "Credit limit:  "         << creditLimit   << std::endl;
            std::cout << "Balance:       "         << newBalance    << std::endl;
            std::cout << "Credit Limit Exceeded."  << std::endl;
        }
        std::cout << std::endl;
    }
    return 0;
}

