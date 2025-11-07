#include <iostream>

int
main()
{
    std::cout << "Input 5 numbers: ";
    int number1, number2, number3, number4, number5;
    std::cin >> number1 >> number2 >> number3 >> number4 >> number5;
	
    int highestNumber = number1;
    if (highestNumber < number2) {
        highestNumber = number2;	
    }
    if (highestNumber < number3) {
        highestNumber = number3;
    }
    if (highestNumber < number4) {
        highestNumber = number4;
    }		
    if (highestNumber < number5) {
        highestNumber = number5;
    }
    std::cout << "Largest is " << highestNumber << std::endl;

    int smallestNumber = number1;
    if (smallestNumber > number2) {
        smallestNumber = number2;	
    }
    if (smallestNumber > number3) {
        smallestNumber = number3;
    }
    if (smallestNumber > number4) {
        smallestNumber = number4;
    }		
    if (smallestNumber > number5) {
        smallestNumber = number5;
    }
    std::cout << "Smallest is " << smallestNumber << std::endl;

    return 0;
}

