#include <cmath>
#include <iostream>
#include <iomanip>

int
main()
{
    int quantity = 0;
    int step = 0;
    double epsilion = 1e-9;
    double result = std::sqrt(2) / 2;
    std::cout << std::setw(18) << std::left << "Hypotenuse" << std::setw(18) << "Sides1" << std::setw(18) << "Sides2" << std::endl;
    for (int hypotenuse = 5; hypotenuse <= 500; ++hypotenuse) {
        for (int side2 = static_cast<int>(hypotenuse * result); side2 < hypotenuse; ++side2) {
            double side1 = std::sqrt(hypotenuse * hypotenuse - side2 * side2);
            if (std::fabs(side1 - ::round(side1)) < epsilion && side2 > side1) {
                std::cout << std::setw(18) << std::left << hypotenuse << std::setw(18) << side1 << std::setw(18) << side2 << std::endl;
                ++quantity;
            }
            ++step;
        }
    }
    std::cout << "Quantity = " << quantity << std::endl;
    std::cout << "Steps = " << step << std::endl;
    
    return 0;
}
 
