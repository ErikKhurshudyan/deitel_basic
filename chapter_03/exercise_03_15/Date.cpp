#include "Date.hpp"
#include <iostream>

Date::Date(int day, int month, int year)
{
   setDay(day);
   setMonth(month);
   setYear(year);
}

void
Date::setDay(int day)
{
    if (day < 1) {
        std::cerr << "Warning 1: Invalid day! Day to set is 1." << std::endl;
        day_ = 1;
        return;
    }
    if (day > 31) {
        std::cerr << "Warning 2: Invalid day! Day to set is 1." << std::endl;
        day_ = 1;
        return;
    }
    day_ = day;
}

void
Date::setMonth(int month)
{
    if (month < 1) {
        std::cerr << "Warning 3: Invalid month! Month to set is 1." << std::endl;
        month_ = 1;
        return;
    }
    if (month > 12) {
        std::cerr << "Warning 4: Invalid month! Month to set is 1." << std::endl;
        month_ = 1;
        return;
    }
    month_ = month;
}

void
Date::setYear(int year)
{
    if (year < 1) {
        std::cerr << "Warning 5: Invalid year! Year to set is 1." << std::endl;
        year_ = 1;
        return;
    }
    year_ = year;
}

int
Date::getDay()
{
    return day_;
}

int
Date::getMonth()
{
    return month_;
}

int
Date::getYear()
{
    return year_;
}

void
Date::displayDate()
{
    std::cout << month_ << "/" << day_ << "/" << year_ << std::endl;
}

