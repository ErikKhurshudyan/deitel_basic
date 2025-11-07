#include <iostream>

int
main()
{
    std::cout << "Input three different integers: ";


    int number1;
    std::cin >> number1;
    int number2;
    std::cin >> number2;
    int number3;
    std::cin >> number3;

    int sum = number1 + number3 + number3;

    std::cout << "Sum is " << sum << std::endl;
    std::cout << "Average is " << sum / 3 << std::endl;
    std::cout << "Product is " << number1 * number2 * number3 << std::endl;
	
    int smallestNumber = number1;
    if (smallestNumber > number2) {
        smallestNumber = number2;
    }
    if (smallestNumber > number3) {
        smallestNumber = number3;
    }
    std::cout << "Smallest is " << smallestNumber << std::endl;

    int highesNumber = number1;
    if (highesNumber < number2) {
        highesNumber = number2;
    }
    if (highesNumber < number3) {
        highesNumber = number3;
    }
    std::cout << "Largest is " << highesNumber << std::endl;

    return 0;
}

