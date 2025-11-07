#include <string>

class GradeBook
{
public:
    GradeBook(std::string courseName, std::string instructorName);
    void setCourseName(std::string courseName);
    void setInstructorName(std::string InstructorName)
    std::string getCourseName();
    std::string getCourseInstructorName();
    void displayMessage();
private:
    std::string courseName_;
    std::string courseInstructorName_;
};

