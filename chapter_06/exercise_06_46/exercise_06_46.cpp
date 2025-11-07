#include <iostream>

int
main()
{
    static int count = 0;
    std::cout << ++count << std::endl;
    main();
    return 0;
}

