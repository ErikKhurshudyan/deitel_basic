#include <iostream>
#include <iomanip>
#include <cmath>

int
main()
{
    std::cout << "Term\t\tApproximate value of P" << std::endl;
    int precision = 100;
    for (int count1 = 0; count1 < 6; ++count1) {
        double pi = 0.0;
        int count2 = 1;
        double calculation = std::floor(3.14159 * precision) / precision;
        for (int count3 = 0; count3 > -1; ++count3) {
            pi += 4 * ((count3 % 2 == 0 ? 1.0 : -1.0)) / (2 * count3 + 1);
            if (std::fabs(pi - calculation) < 1e-6 ) {
                std::cout << "Term: " << std::setw(6) << std::left << count2 << "\t" << std::setprecision(2 + count1) << std::fixed << "p " << pi << std::endl;
                break;
            }
            ++count2;
        }
        precision *= 10;
    }
    return 0;
}

