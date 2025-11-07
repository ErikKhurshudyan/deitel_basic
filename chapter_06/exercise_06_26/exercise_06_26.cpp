#include "Time.hpp"
#include <iostream>
#include <cstdlib>
#include <unistd.h>

int getNumber(const std::string& prompt);
void validateForMinuteAndSecond(const int time);
void validateForHour(const int hour);

int
main()
{
    const int hour1 = getNumber("hour");
    validateForHour(hour1);
    const int minute1 = getNumber("minute");
    validateForMinuteAndSecond(minute1);
    const int second1 = getNumber("second");
    validateForMinuteAndSecond(second1);

    const int hour2 = getNumber("hour");
    validateForMinuteAndSecond(hour2);
    const int minute2 = getNumber("minute");
    validateForMinuteAndSecond(minute2);
    const int second2 = getNumber("second");
    validateForHour(second2);

    Time time1(hour1, minute1, second1);
    Time time2(hour2, minute2, second2);
    std::cout << "Times difference is " << time1.getTimeDifferenceInSecond(time2) << std::endl;
}

int
getNumber(const std::string& prompt)
{
    if (::isatty(STDIN_FILENO)) {
        std::cout << "Input " << prompt << ": ";
    }
    int side1;
    std::cin >> side1;
    return side1;
}

void
validateForMinuteAndSecond(const int time)
{
    if (time < 0 || time > 59) {
        std::cerr << "Error 1: The invalide time number!" << std::endl;
        std::exit(1);
    }
}

void
validateForHour(const int hour)
{
    if (hour < 0 || hour > 23) {
        std::cerr << "Error 2: The invalide hour number!" << std::endl;
        std::exit(2);
    }
}

