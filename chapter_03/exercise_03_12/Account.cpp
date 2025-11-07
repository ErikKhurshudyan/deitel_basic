#include "Account.hpp"
#include <iostream>

Account::Account(int balance)
{
    if (balance < 0) {
        std::cerr << "Warning 1: Invalid balance! Balance to set is 0." << std::endl;
        balance_ = 0;
        return; 
    }
    balance_ = balance;
}

void
Account::creditAdd(int credit)
{
    if (credit < 0) {
        std::cerr << "Warning 2: Invalid credit! Ignoring..." << std::endl;
        return;
    }

    balance_ += credit;
}

void
Account::subDebit(int debit)
{
    if (debit < 0) {
        std::cerr << "Warning 3: Invalid debit! Ignoring..." << std::endl;
        return;
    }
    if (debit > balance_) {
        std::cerr << "Warning 4: Invalid balance! Ignoring..." << std::endl;
        return;
    }
    balance_ -= debit;
}

int
Account::getBalance()
{
    return balance_;
}

