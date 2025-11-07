#include <iostream>

int
main()
{
    for (int day = 1; day <= 12; ++day) {
        std::cout << "On the ";
        switch (day) {
        case 1:  std::cout << "First";    break;
        case 2:  std::cout << "Second";   break;
        case 3:  std::cout << "Third";    break;
        case 4:  std::cout << "Fourth";   break;
        case 5:  std::cout << "Fifth";    break;
        case 6:  std::cout << "Sixth";    break;
        case 7:  std::cout << "Seventh";  break;
        case 8:  std::cout << "Eighth";   break;
        case 9:  std::cout << "Ninth";    break;
        case 10: std::cout << "Tenth";    break;
        case 11: std::cout << "Eleventh"; break;
        case 12: std::cout << "Twelfth";  break;
        }
        
        std::cout << " day of Christmas,\nmy true love sent to me:\n";
        switch (day) {
        case 12: std::cout << "Twelve drummers drumming,\n";
        case 11: std::cout << "Eleven pipers piping,\n";
        case 10: std::cout << "Ten lords a-leaping,\n";
        case 9:  std::cout << "Nine ladies dancing,\n";
        case 8:  std::cout << "Eight maids a-milking,\n";
        case 7:  std::cout << "Seven swans a-swimming,\n";
        case 6:  std::cout << "Six geese a-laying,\n";
        case 5:  std::cout << "Five golden rings,\n";
        case 4:  std::cout << "Four calling birds,\n";
        case 3:  std::cout << "Three French hens,\n";
        case 2:  std::cout << "Two turtle doves,\n";
        case 1:
            if (1 == day) {
                std::cout << "A partridge in a pear tree.\n";
            } else {
                 std::cout << "And a partridge in a pear tree.\n";
            }
            break;
        }
        std::cout << std::endl;
    }

    return 0;
}

