#include <iostream>

int
main()
{
    int overtime = 40;

    while (true) {
        std::cout << "Input hours worked (-1 to end): ";
        int hoursWorked;
        std::cin >> hoursWorked;
        if (-1 == hoursWorked) {
            return 0;
        }
        if (hoursWorked < 0) {
            std::cerr << "Error 1: This hours worked can not be negative!" << std::endl;
            return 1;
        }
        std::cout << "Input hourly rate of the worker ($00.00): ";
        double hourlyRate;
        std::cin >> hourlyRate;
        if (hourlyRate < 0) {
            std::cerr << "Error 2: This hourly rate can not be negative!" << std::endl;
            return 2;
        }
        double salary = 0;
        salary = hoursWorked * hourlyRate;
        if (hoursWorked > overtime) {
            salary += (hoursWorked - overtime) * 0.5 * hourlyRate;
        } 
        std::cout << "Salary is $" << salary << std::endl;
        std::cout << std::endl;
    }
    return 0;
}

