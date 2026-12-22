
#ifndef EMPLOYEE_H
#define EMPLOYEE_H
#include <string>
using namespace std;
class Employee
{
private:
    string employeeID{};
    string name{};
public:
    Employee(string id, string n);
    void setEmployeeID(string id);
    string getEmployeeID() const;
    void setName(string n);
    string getName() const;
    virtual double calculateSalary() const = 0;
    virtual void display() const;
    virtual ~Employee();
};
#endif
