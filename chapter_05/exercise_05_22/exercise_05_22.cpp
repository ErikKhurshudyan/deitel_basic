#include <iostream>

int
main()
{
    int number1 = 3;
    int number2 = 8;
    bool originalVersionA = !(number1 < 5) && !(number2 >= 7);
    bool demorganVersionA = !((number1 < 5) || (number2 >= 7));
    std::cout << "Demorgan version a is ";
    (originalVersionA == demorganVersionA)?std::cout << "true": std::cout << "false";
    std::cout << std::endl;
    bool number3 = 2;
    bool number4 = 2;
    bool number5 = 5;
    bool originalVersionB = !(number3 == number4) || !(number5 != 5);
    bool demorganVersionB = !((number3 == number4) && (number5 != 5));
    std::cout << "Demorgan version b is ";
    (originalVersionB == demorganVersionB)?std::cout << "true": std::cout << "false";
    std::cout << std::endl;
    bool originalVersionC = !((number1 <= 8) && (number2 >= 4));
    bool demorganVersionC = (!(number1 <= 8) || !(number2 > 4));
    std::cout << "Demorgan version c is ";
    (originalVersionC == demorganVersionC)?std::cout << "true": std::cout << "false";
    std::cout << std::endl;
    int number6 = 5;
    int number7 = 7;
    bool originalVersionD = !((number6 >= 4) || (number7 <= 6));
    bool demorganVersionD = (!(number6 >= 4) && !(number7 <= 6));
    std::cout << "Demorgan version d is ";
    (originalVersionD == demorganVersionD)?std::cout << "true": std::cout << "false";
    std::cout << std::endl;
    
    return 0;
}

