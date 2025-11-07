#include <iostream>
#include <iomanip>
#include <string.h>
#include <cassert>

int
main()
{
    std::cout << std::setw(25) << std::left << "Number"
              << std::setw(25) << std::left << "Binary"
              << std::setw(25) << std::left <<  "octal"
              << std::setw(25) << std::left << "hexadecimal" << std::endl;
    for (int count1 = 1; count1 <= 256; ++count1) {
        std::cout << std::setw(25) << count1 << std::left;
        for (int count2 = 2; count2 <= 16; count2 *= 2) {
            if (4 == count2) {
                continue;
            }
            double temp = count1;
            while (temp >= count2) {
                temp /= count2;
            }

            int size = 25;
            while (temp <= count1) {
                const int result = static_cast<int>(temp) % count2;
                switch (result) {
                case 10: std::cout << 'A';    break;
                case 11: std::cout << 'B';    break;
                case 12: std::cout << 'C';    break;
                case 13: std::cout << 'D';    break;
                case 14: std::cout << 'E';    break;
                case 15: std::cout << 'F';    break;
                default: std::cout << result; break;
                }
                --size;
                temp *= count2;
            }
            std::cout << std::setw(size) << "";
        }
        std::cout << std::endl;
    }
    return 0;
}

