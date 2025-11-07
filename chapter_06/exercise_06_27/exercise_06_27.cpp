#include <iostream>
#include <iomanip>
#include <string.h>
#include <unistd.h>

const int MIN_CELSIUS = 0;
const int MAX_CELSIUS = 100;
const int MIN_FAHRENHEIT = 32;
const int MAX_FAHRENHEIT = 212;

double celsius(const double fahrenheitTemperature);
double fahrenheit(const double celsiusTemperature);
double getTemperatures(const std::string& prompt);

int
main()
{
    const double fahrenheitInCelsius = getTemperatures("fahrenheit");
    std::cout << "Fahrenheit in celsius is " << celsius(fahrenheitInCelsius) << std::endl;
    const double celsiusInFahrenheit = getTemperatures("celsius");
    std::cout << "Celsius in fahrenheit is " << fahrenheit(celsiusInFahrenheit) << std::endl;
    std::cout << "Celsius" << "\t\t" << std::setfill(' ') << "Fahrenheit" << std::endl;
    for (int celsius1 = MIN_CELSIUS; celsius1 <= MAX_CELSIUS; ++celsius1) {
        std::cout << celsius1 << "\t\t" << std::setfill(' ') << celsius(celsius1) << std::endl;
    }
    std::cout << "\nFahrenheit" << "\t" << std::setfill(' ') << "Celsius" << std::endl;
    for (int fahrenheit1 = MIN_FAHRENHEIT; fahrenheit1 <= MAX_FAHRENHEIT; ++fahrenheit1) {
        std::cout << fahrenheit1 << "\t\t" << std::setfill(' ') << fahrenheit(fahrenheit1) << std::endl;
    }
    
    return 0;
}

double
getTemperatures(const std::string& prompt)
{
    if (::isatty(STDIN_FILENO)) {
        std::cout << "Input " << prompt << ": ";
    }
    double temperature;
    std::cin >> temperature;
    return temperature;
}

double
celsius(const double fahrenheitTemperature)
{
    return ((fahrenheitTemperature - 32) * 1.8);
}

double
fahrenheit(const double celsiusTemperature)
{
    return ((celsiusTemperature / 1.8) + 32);
}

