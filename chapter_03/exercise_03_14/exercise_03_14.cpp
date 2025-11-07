#include "Employee.hpp"
#include <iostream>
#include <string>

int
main()
{
    std::cout << "Input worker 1 name: ";
    std::string workerName1;
    std::cin >> workerName1;
    std::cout << "Input worker 1 surname: ";
    std::string workerSurname1;
    std::cin >> workerSurname1;
    std::cout << "Input worker 1 monthly salary: ";
    int workMonthlySalary1;
    std::cin >> workMonthlySalary1;

    Employee worker1(workerName1, workerSurname1, workMonthlySalary1);
    std::cout << "Worker 1 yearly salary: " << worker1.getYearlySalary() << std::endl;
    worker1.upSalary();
    std::cout << "Yearly salary after a 10% salary increase for worker 1: " << worker1.getYearlySalary() << std::endl;

    std::cout << "Input worker 2 name: ";
    std::string workerName2;
    std::cin >> workerName2;
    std::cout << "Input worker 2 surname: ";
    std::string workerSurname2;
    std::cin >> workerSurname2;
    std::cout << "Input worker 2 monthly salary: ";
    int workMonthlySalary2;
    std::cin >> workMonthlySalary2;

    Employee worker2(workerName2, workerSurname2, workMonthlySalary2);
    std::cout << "Worker 2 yearly salary: " << worker2.getYearlySalary() << std::endl;
    worker2.upSalary();
    std::cout << "Yearly salary after a 10% salary increase for worker 2: " << worker2.getYearlySalary() << std::endl;

    return 0;
}

