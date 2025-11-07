#include "Time.hpp"
#include <iostream>
#include <cstdlib>
#include <cmath>

Time::Time(const int hour, const int minute, const int second)
{
    setHour(hour);
    setMinute(minute);
    setSecond(second);
}

void
Time::setHour(const int hour)
{
    if (hour < 0 || hour > 23) {
        std::cerr << "Warning 1: The invalid hour!" << std::endl;
        std::exit(1);
    }
    hour_ = hour;
}

void
Time::setMinute(const int minute)
{
    if (minute < 0 || minute > 59) {
        std::cerr << "Warning 2: The invalid minute!" << std::endl;
        std::exit(2);
    }
    minute_ = minute;
}

void
Time::setSecond(const int second)
{
    if (second < 0 || second > 59) {
        std::cerr << "Warning 3: The invalid second!" << std::endl;
        std::exit(3);
    }
    second_ = second;
}

int
Time::getHour()
{
    return hour_;
}

int
Time::getMinute()
{
    return minute_;
}

int
Time::getSecond()
{
    return second_;
}

int
Time::getTimeDifferenceInSecond(Time& obj)
{
    return std::abs(getTimeInSecond() - obj.getTimeInSecond());
}

int
Time::getTimeInSecond()
{
    return (getHour() * 3600 + getMinute() * 60 + getSecond());
}

