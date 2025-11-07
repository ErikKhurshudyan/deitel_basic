#include <iostream>

int
main()
{
    std::cout << "Input four digit number: ";
    int numberForDescription;
    std::cin >> numberForDescription;
    if (numberForDescription < 1000) {
        std::cerr << "Error 1: The number can not be five digit!" << std::endl;
        return 1;
    }
    if (numberForDescription > 9999) {
        std::cerr << "Error 2: The number can not be five digit!" << std::endl;
        return 2;
    }
    const int digitNumber4 = (numberForDescription + 3)         % 10;
    const int digitNumber3 = ((numberForDescription / 10 ) + 3) % 10;
    const int digitNumber2 = ((numberForDescription / 100) + 3) % 10;
    const int digitNumber1 = ((numberForDescription / 1000)+ 3) % 10; 
    std::cout << "The encription number is " << digitNumber3 << digitNumber4 << digitNumber1 << digitNumber2 << std::endl;

    return 0;
}

