#include <iostream>
#include <unistd.h>

int
main()
{   
    while (true) {
        if (::isatty(STDIN_FILENO)) {
            std::cout << "Input number manager(1) hourly workers(2) commision(3) pieceworkers(4) exit(-1): ";
        }
        int kodWorkers;
        std::cin >> kodWorkers;
        if (-1 == kodWorkers) {
            break;
        }
        switch (kodWorkers) {
        case 1: { 
            if (::isatty(STDIN_FILENO)) {
                std::cout << "Input manager salary ";
            }
            double managerSalary;
            std::cin >> managerSalary;
            if (managerSalary <= 0) {
                std::cerr << "Error 1: The manager salary can not be 0 or negative!" << std::endl;
                return 1;
            }
            std::cout << "Salary of manager is $" << managerSalary << std::endl;
            break;
        }
        case 2: {
            if (::isatty(STDIN_FILENO)) {
                std::cout << "Input hourly workers hour: ";
            }
            double workerHour;
            std::cin >> workerHour;
            if (workerHour < 0) {
                std::cerr << "Error 2: The hourly workers hour can not be negative!" << std::endl;
                return 2;
            }
            if (::isatty(STDIN_FILENO)) {
                std::cout << "Input hourly workers salary: ";
            }
            double workerSalary;
            std::cin >> workerSalary;
            if (workerSalary <= 0) {
                std::cerr << "Error 3: The hourly workers salary can not be 0 or negative!" << std::endl;
                return 3;
            }
            double overtime = 40;
            double perWeekSalary = workerHour * workerSalary;
            if (workerHour > overtime) {
                perWeekSalary += (workerHour - overtime) * 0.5 * workerSalary;
            }
            std::cout << "Hourly workers salary is $" << perWeekSalary << std::endl;
            break;
        }
        case 3: {
            if (::isatty(STDIN_FILENO)) {
                std::cout << "Input weekly sales: ";
            }
            double weeklySales;
            std::cin >> weeklySales;
            if (weeklySales < 0) {
                std::cerr << "Error 4: The weekly sales can not be negative!" << std::endl;
                return 4;
            }
            double commissionSalary = 250 + (weeklySales * 57 / 1000);
            std::cout << "Commission salary is $ " << commissionSalary << std::endl;
            break;
        }
        case 4: {
            if (::isatty(STDIN_FILENO)) {
                std::cout << "Input the value of a production workers product: ";
            }
            double productValue;
            std::cin >> productValue;
            if (productValue <= 0) {
                std::cerr << "Error 5: The product value can not be 0 or negative!" << std::endl;
                return 5;
            }
            if (::isatty(STDIN_FILENO)) {
                std::cout << "Input quantity of products: ";
            }
            int quantityProduct;
            std::cin >> quantityProduct;
            if (quantityProduct < 0) {
                std::cerr << "Error 6: The quantity of products can not be negative!" << std::endl;
                return 6;
            }
            double productionWorker = quantityProduct * productValue;
            std::cout << "Production worker salary is $" << productionWorker << std::endl;
            break;
        }
        default:
            std::cerr << "Error 7: Input invalid code!" << std::endl;
            return 7;
        }
    }
    return 0;
}

