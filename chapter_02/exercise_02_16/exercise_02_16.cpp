#include <iostream>

int
main()
{
    std::cout << "Input first Number: ";
    int number1;
    std::cin >> number1;
    
    std::cout << "Input second Number: ";
    int number2;
    std::cin >> number2;
    if (0 == number2) {
        std::cerr << "Error 1: Cannot be divided by 0!" << std::endl;
        return 1;
    }
    std::cout << "Sum is " << number1 + number2 << std::endl;
    std::cout << "Product is " << number1 * number2 << std::endl;
    std::cout << "Difference is " << number1 - number2 << std::endl;
    std::cout << "Quantity is " << number1 / number2 << std::endl;

    return 0;
}
	
