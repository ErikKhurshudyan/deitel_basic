#include <iostream>
#include <climits>

int 
main()
{
    int counter = 0;
    int secondLargest = INT_MIN;
    int largest = INT_MIN;
    int quantity = 10;

    while (counter < quantity) {
        std::cout << "Input number: ";
        int number;
        std::cin >> number;

        if (number > largest) {
            secondLargest = largest;
            largest = number;
        } else if (number > secondLargest) {
            secondLargest = number;
        }
        ++counter;
    }
    std::cout << "Largest is " << largest << std::endl;  
    std::cout << "Second largest is " << secondLargest << std::endl;

    return 0;
}

