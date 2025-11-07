#include "Employee.hpp"
#include <iostream>
#include <string>

Employee::Employee(std::string name, std::string surname, int monthlySalary)
{
    setName(name);
    setSurname(surname);
    setMonthlySalary(monthlySalary);
}

void
Employee::setName(std::string name)
{
    name_ = name;
}

void
Employee::setSurname(std::string surname)
{
    surname_ = surname;
}

void
Employee::setMonthlySalary(int monthlySalary)
{
    if (monthlySalary < 0) {
        std::cerr << "Warning 1: Invalid monthly salary! Monthly salary to set is 0." << std::endl;
        monthlySalary_ = 0;
        return;
    }
    monthlySalary_ = monthlySalary;
}

std::string
Employee::getName()
{
    return name_;
}

std::string
Employee::getSurname()
{
    return surname_;
}

int
Employee::getMonthlySalary()
{
    return monthlySalary_;
}

int
Employee::getYearlySalary()
{
    return monthlySalary_ * 12;
}

void
Employee::upSalary()
{
    monthlySalary_ = monthlySalary_ * 110 / 100;
}

