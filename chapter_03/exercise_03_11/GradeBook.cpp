#include "GradeBook.hpp"

#include <iostream>

GradeBook::GradeBook(std::string courseName, std::string instructorName)
{
    setCourseName(courseName, instructorName);
}

void
GradeBook::setCourseName(std::string courseName)
{
    courseName_ = courseName;
}

void
GradeBook::setInstructorName(std::string instructorName)
{
    courseInstructorName_ = instructorName;
}

std::string
GradeBook::getCourseName()
{
    return courseName_;
}

std::string
GradeBook::getCourseInstructorName()
{
    return courseInstructorName_;
}

void
GradeBook::displayMessage()
{
    std::cout << "Welcome to the grade book for\n"   << getCourseName()           << "!"
              << "\nThis course is presented by: "   << getCourseInstructorName() << "!"
              << std::endl;
}

