#include <iostream>
#include <unistd.h>
#include <string.h>
#include <cmath>

const double MINIMAL_HOURS = 3.0;
const double MINIMAL_CHARGE = 2.0;
const double MAXIMUM_CHARGE = 10.0;
const double HOUR_CHARGE = 0.5;

double calculateCharges(const double hour);
double getHours(const std::string& prompt);
void validateHours(const double hour);
void printCharges(const double charge1, const double hour1, const int index); 

int
main()
{
    if (::isatty(STDIN_FILENO)) {
        std::cout << "Input quantity of car: "; 
    }
    int quantity;
    std::cin >> quantity;
    if (quantity <= 0) {
        std::cerr << "Error 1: The quantity can not be 0 and negative!" << std::endl;
        return 1;
    }
    std::cout << "Car\tHours\tCharge" << std::endl;
    double totalCharge = 0.0;
    double totalTime = 0.0;
    for (int count = 1; count <= quantity; ++count) {
        const double parkingTime = getHours("hour");
        totalTime += parkingTime;

        const double parkingCharge = calculateCharges(parkingTime);
        totalCharge += parkingCharge;

        printCharges(parkingCharge, parkingTime, count);
    }
    std::cout << "TOTAL" << "\t" << totalTime << "\t" << totalCharge << std::endl;
    
    return 0;
}

double
calculateCharges(const double hour)
{
    if (hour < MINIMAL_HOURS) {
        return MINIMAL_CHARGE;
    }
    if (hour > (MINIMAL_HOURS + (MAXIMUM_CHARGE - MINIMAL_CHARGE) / HOUR_CHARGE)) {
        return MAXIMUM_CHARGE;
    }
    const double charge = (std::ceil(hour - MINIMAL_HOURS) * HOUR_CHARGE + MINIMAL_CHARGE); 
    return charge;
}

double
getHours(const std::string& prompt)
{
    if (::isatty(STDIN_FILENO)) {
        std::cout << "Input " << prompt << ": "; 
    }
    double hour;
    std::cin >> hour;
    validateHours(hour);

    return hour;
}

void
validateHours(const double hour)
{
    if (hour <= 0 || hour > 24) {
        std::cerr << "Error 1: The hour can not be negative or more than 24!" << std::endl;
        ::exit(1);
    }
}

void
printCharges(const double charge1, const double hour1, const int index)
{
    std::cout << index << "\t" << hour1 << "\t" << charge1 << std::endl;
}

