#include "GradeBook.hpp"
#include <iostream>

int
main()
{
    GradeBook gradeBook1("CS101 Introduction to C++ Programming", "Natasha");
    GradeBook gradeBook2("CS102 Data Structures in C++", "Katya");

    gradeBook1.displayMessage();
    gradeBook2.displayMessage();
    
    return 0;
}

