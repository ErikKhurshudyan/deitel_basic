#include <iostream>

int
main()
{
    int lenght = 40;
    int depth = 10;

    for (int counterDepth = 1; counterDepth <= depth; ++counterDepth) {
        for (int counterLength = 1; counterLength <= lenght; ++counterLength) {
            if (counterLength <= depth) {
                std::cout << ((counterLength <= counterDepth)? '*': ' ');
            }
            if (depth < counterLength && counterLength <= depth * 2) {
                std::cout << (((counterLength - 2) >= depth * 2 - counterDepth)? ' ': '*');
            }
            if (2 * depth < counterLength && counterLength <= depth * 3) {
                std::cout << ((counterLength >= depth * 2 + counterDepth)?'*':' ');
            }
            if (3 * depth < counterLength && counterLength <= depth * 4) {
                std::cout << ((counterLength <= depth * 4 - counterDepth)?' ':'*');
            }
            if (0 == counterLength % 10) {
                std::cout << "\t";
            }
        }
        std::cout << std::endl;
    }
    return 0;
}

