#include <cassert>
#include <cctype>
#include <iostream>
#include <unistd.h>
#include <cstdlib>

const int MOUNTS_COUNT = 12;
const int DATE_LENGTH = 9;
const int CENTURY_CUTOFF = 25;
const int SLASH1_POS = 2;
const int SLASH2_POS = 5;
const int BASE_CENTURY_1900 = 1900;
const int BASE_CENTURY_2000 = 2000;
const int DAY_START = 0;
const int DAY_END = 1;
const int MONTH_START = 3;
const int MONTH_END = 4;
const int YEAR_START = 6;
const int YEAR_END = 7;
const int SMALL_MONTH_DAYS = 30;
const int BIG_MONTH_DAYS = 31;
const int FEBRUARY_IN_LEAP_YEAR = 29;
const int FEBRUARY_IN_NORMAL_YEAR = 28;

void validateDate(const char* date);
bool isValidNumbers(const char* date);
int maxDayCount(const int index, const int year);
int getNumber(const char* date, const int start, const int end);
bool isLeapYear(const int year);

int
main()
{
    static const char* mountName[MOUNTS_COUNT] = {"January", "February", "March","April",
                                                  "May", "June", "July", "August", 
                                                  "September","October", "November", "December"};
    char date[DATE_LENGTH];
    if (::isatty(STDIN_FILENO)) {
        std::cout << "Input date in the format(DD/MM/YY): ";
    }
    std::cin.getline(date, DATE_LENGTH);
    validateDate(date);
    
    const int mount = getNumber(date, MONTH_START, MONTH_END);
    const int day = getNumber(date, DAY_START, DAY_END);
    int year = getNumber(date, YEAR_START, YEAR_END);
    year += (year <= CENTURY_CUTOFF) ? BASE_CENTURY_2000 : BASE_CENTURY_1900;
    std::cout << mountName[mount - 1] << " " << day << ", " << year << '\n';
    return 0;
}

int
getNumber(const char* date, const int start, const int end)
{
    int result = 0;
    int power = 1;
    for (int i = end; i >= start; --i) {
        result += power * (date[i] - '0');
        power *= 10;
    }
    return result;
}

void
validateDate(const char* date)
{
    if (!isValidNumbers(date)) {
        std::cerr << "Error 1: Date contains non-digit characters!" << std::endl;
        std::exit(1);
    }
    if(date[SLASH1_POS] != '/' || date[SLASH2_POS] != '/') {
        std::cerr << "Error 2: Invalid date system!" << std::endl;
        std::exit(2);
    }
    const int mount = getNumber(date, MONTH_START, MONTH_END);
    const int day = getNumber(date, DAY_START, DAY_END);
    int year = getNumber(date, YEAR_START, YEAR_END);
    year += (year <= CENTURY_CUTOFF) ? BASE_CENTURY_2000 : BASE_CENTURY_1900;
    if (1 > mount || mount > MOUNTS_COUNT) {
        std::cerr << "Error 3: Invalid mount!" << std::endl;
        std::exit(3);
    }
    if (day < DAY_START || day > maxDayCount((mount - DAY_END), year)) {
        std::cerr << "Error 4: Invalid day!" << std::endl;
        std::exit(4);
    }
}

bool
isValidNumbers(const char* date)
{
    if (std::isdigit(date[0]) && std::isdigit(date[1]) && std::isdigit(date[3]) && std::isdigit(date[4]) && std::isdigit(date[6]) && std::isdigit(date[7])) {
        return true;
    }
    return false;
}

int
maxDayCount(const int index, const int year)
{
    assert(index >= DAY_START && index < MOUNTS_COUNT);
    static const int maxDay[MOUNTS_COUNT] = {BIG_MONTH_DAYS, FEBRUARY_IN_NORMAL_YEAR, BIG_MONTH_DAYS, SMALL_MONTH_DAYS,
                                             BIG_MONTH_DAYS, SMALL_MONTH_DAYS, BIG_MONTH_DAYS, BIG_MONTH_DAYS, 
                                             SMALL_MONTH_DAYS, BIG_MONTH_DAYS, SMALL_MONTH_DAYS, BIG_MONTH_DAYS};
    if (1 == index && isLeapYear(year)) {
        return FEBRUARY_IN_LEAP_YEAR;
    }
    return maxDay[index];
}

bool
isLeapYear(const int year)
{
    return (0 == year % 4 && year % 100 != 0) || (0 == year % 400);
}

