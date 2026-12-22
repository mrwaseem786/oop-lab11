
#include "Employee.h"
#include <iostream>
using namespace std;
Employee::Employee(string id, string n)
{
    employeeID = id;
    name = n;
}
void Employee::setEmployeeID(string id)
{
    employeeID = id;
}
string Employee::getEmployeeID() const
{
    return employeeID;
}
void Employee::setName(string n)
{
    name = n;
}
string Employee::getName() const
{
    return name;
}
void Employee::display() const
{
    cout << "Employee ID: " << getEmployeeID() << endl;
    cout << "Employee Name: " << getName() << endl;
}
Employee::~Employee()
{
    
}
