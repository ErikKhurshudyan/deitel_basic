#include <iostream>
#include <iomanip>
#include <string.h>

int
main()
{
    std::cout << std::setw(10) << "Decimal"
              << std::setw(12) << "Binary"
              << std::setw(10) << "Octal"
              << std::setw(15) << "Hexadecimal" << std::endl;
    std::cout << std::string(47, '-')           << std::endl;

    for (int i = 1; i <= 256; ++i) {
        std::cout << std::setw(10) << i;
        
        int number1 = i;
        std::string binary = "";
        while (number1 > 0) {
            binary = char((number1 % 2) + '0') + binary;
            number1 /= 2;
        }
        while (binary.length() < 8) {
            binary = '0' + binary;
        }
        std::cout << std::setw(12) << binary;

        number1 = i;
        std::string octal = "";
        while (number1 > 0) {
            octal = char((number1 % 8) + '0') + octal;
            number1 /= 8;
        }
        if ("" == octal) {
            octal = "0";
        }
        std::cout << std::setw(10) << octal;

        number1 = i;
        std::string hexadecimal = "";
        while (number1 > 0) {
            int count = number1 % 16;
            char hexadecimalDigit;
            switch (count) {
                case 10: hexadecimalDigit = 'A';         break;
                case 11: hexadecimalDigit = 'B';         break;
                case 12: hexadecimalDigit = 'C';         break;
                case 13: hexadecimalDigit = 'D';         break;
                case 14: hexadecimalDigit = 'E';         break;
                case 15: hexadecimalDigit = 'F';         break;
                default: hexadecimalDigit = '0' + count; break;
            }
            hexadecimal = hexadecimalDigit + hexadecimal;
            number1 /= 16;
        }
        if (hexadecimal == "") {
            hexadecimal = "0";
        }
        std::cout << std::setw(15) << hexadecimal << std::endl;
    }

    return 0;
}

