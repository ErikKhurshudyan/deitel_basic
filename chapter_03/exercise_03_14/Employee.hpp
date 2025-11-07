#include <string>

class Employee
{
public:
    Employee(std::string name, std::string surname, int monthlySalary);

    void setName(std::string name);
    void setSurname(std::string surname);
    void setMonthlySalary(int monthlySalary);

    std::string getName();
    std::string getSurname();
    int getMonthlySalary();
    int getYearlySalary();
    void upSalary();
private:
    std::string name_;
    std::string surname_;
    int monthlySalary_;
};

