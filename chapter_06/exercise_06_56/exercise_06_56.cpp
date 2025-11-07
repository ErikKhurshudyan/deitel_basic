#include <iostream>
#include <unistd.h>
#include <string>

int tripleCallByValue(int count);
int tripleByReference(int& count);
int getNumber(const std::string& prompt);

int
main()
{
    int count = getNumber("count");
    std::cout << "Result of tripleCallByValue is " << tripleCallByValue(count) << std::endl;
    std::cout << "count = " << count << std::endl;   
    std::cout << "Result of tripleByReference is " << tripleByReference(count) << std::endl;
    std::cout << "count = " << count << std::endl;
    return 0;
}

int
tripleCallByValue(int count)
{
    count *= 3;
    return count;
}

int
tripleByReference(int& count)
{
    count *= 3;
    return count;
}

int
getNumber(const std::string& prompt)
{
    if (::isatty(STDIN_FILENO)) {
        std::cout << "Input " << prompt << ": ";
    }
    int number1;
    std::cin >> number1;
    return number1;
}

