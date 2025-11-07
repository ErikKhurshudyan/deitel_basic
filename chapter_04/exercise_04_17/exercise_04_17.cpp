#include <iostream>
#include <climits>

int 
main()
{
    int counter = 0;
    int largest = INT_MIN;
    int quantity = 10;

    while (counter < quantity) {
        std::cout << "Input number ";
        int number;
        std::cin >> number;

        if (largest < number) {
            largest = number;
        }
        ++counter;
    }
    std::cout << "Largest is " << largest << std::endl;
    return 0;
}

