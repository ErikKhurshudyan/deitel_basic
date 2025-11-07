#include "Account.hpp"
#include <iostream>

int
main()
{
    std::cout << "Input bank balance account 1: ";
    int balanceAccount1;
    std::cin >> balanceAccount1;
    Account bankAccount1(balanceAccount1);

    std::cout << "Input bank balance account 2: ";
    int balanceAccount2;
    std::cin >> balanceAccount2;
    Account bankAccount2(balanceAccount2);

    std::cout << "Initial balance of account 1: " << bankAccount1.getBalance() << std::endl;
    std::cout << "Initial balance of account 2: " << bankAccount2.getBalance() << std::endl;
    
    std::cout << "Input credit to add balance account 1: ";
    int credit1;
    std::cin >> credit1;
    bankAccount1.creditAdd(credit1);
    std::cout << "Balance after crediting to bank account 1: " << bankAccount1.getBalance() << std::endl;

    std::cout << "Input credit to add balance account 2: ";
    int credit2;
    std::cin >> credit2;
    bankAccount2.creditAdd(credit2);
    std::cout << "Balance after crediting to bank account 2: " << bankAccount2.getBalance() << std::endl;

    std::cout << "Input credit to debiting balance account1: ";
    int credit3;
    std::cin >> credit3;
    bankAccount1.subDebit(credit3);
    std::cout << "Balance after debiting from bank account 1: " << bankAccount1.getBalance() << std::endl;

    std::cout << "Input credit to debiting balance account 2: ";
    int credit4;
    std::cin >> credit4;
    bankAccount2.subDebit(credit4);
    std::cout << "Balance after debiting from bank account 2: " << bankAccount2.getBalance() << std::endl;

    return 0;
}

