#include <iostream>

int
main()
{
    std::cout << "Input four digit number: ";
    int numberForEncription;
    std::cin >> numberForEncription;
    if (numberForEncription < 1000) {
        std::cerr << "Error 1: The number can not be five digit!" << std::endl;
        return 1;
    }
    if (numberForEncription > 9999) {
        std::cerr << "Error 2: The number can not be five digit!" << std::endl;
        return 2;
    }

    const int digitNumber4 = (numberForEncription + 7)         % 10;
    const int digitNumber3 = ((numberForEncription / 10 ) + 7) % 10;
    const int digitNumber2 = ((numberForEncription / 100) + 7) % 10;
    const int digitNumber1 = ((numberForEncription / 1000)+ 7) % 10; 

    std::cout << "The encription number is " << digitNumber3 << digitNumber4 << digitNumber1 << digitNumber2 << std::endl;
    return 0;
}

