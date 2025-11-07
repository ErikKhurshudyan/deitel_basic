#include "GradeBook.hpp"
#include <iostream>
#include <cstdio>

GradeBook::GradeBook(std::string courseName)
{
   setCourseName(courseName);
   aCount_ = 0;
   bCount_ = 0;
   cCount_ = 0;
   dCount_ = 0;
   fCount_ = 0;
}

void
GradeBook::setCourseName(std::string courseName)
{
    if (courseName.length() > 25) {
        courseName_ = courseName.substr(0, 25);
        std::cerr << "Warning 1: " << "Name " << courseName <<  " exceeds maximum length: " << "Limiting course name to first 25 characters." << std::endl;
        return;
    }
    courseName_ = courseName;
}

std::string
GradeBook::getCourseName()
{
   return courseName_;
}

void
GradeBook::displayMessage()
{
    std::cout << "Welcome to the grade book for\n" << getCourseName() << "!\n"
              << std::endl;
}

void
GradeBook::inputGrades()
{
   int grade;

   std::cout << "Enter the letter grades." << std::endl
             << "Enter the EOF character to end input." << std::endl;

   while ((grade = std::cin.get()) != EOF) {
        switch (grade) {                                                   
        case 'A': case 'a': ++aCount_; break;           
        case 'B': case 'b': ++bCount_; break;            
        case 'C': case 'c': ++cCount_; break;            
        case 'D': case 'd': ++dCount_; break;            
        case 'F': case 'f': ++fCount_; break;       
        case '\n': case '\t': case ' ': break;                                            
        default: std::cerr << "Warning: Incorrect letter grade entered!"     
                            << " Enter a new grade." << std::endl; break;   
      }                                     
   }
   int count = aCount_ + bCount_ + cCount_ + dCount_ + fCount_;
   if (count == 0) {
       std::cerr << "Error 1: Invalid average value!" << std::endl;
       return;
   }
   double average = static_cast<double>(((aCount_ * 4) + (bCount_ * 3) + (cCount_ * 2)  + dCount_)) / count;
   std::cout << "Average grade is " << average << std::endl;
}

void
GradeBook::displayGradeReport()
{
    std::cout << "\n\nNumber of students who received each letter grade:"
              << "\nA: " << aCount_
              << "\nB: " << bCount_
              << "\nC: " << cCount_ 
              << "\nD: " << dCount_ 
              << "\nF: " << fCount_ 
              << std::endl;
}

