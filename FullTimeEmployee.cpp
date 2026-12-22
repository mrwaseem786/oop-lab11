
#include "FullTimeEmployee.h"
#include <iostream>
using namespace std;
FullTimeEmployee::FullTimeEmployee(
    string id, string n, double salary)
    : Employee(id, n)
{
    monthlySalary = salary;
}
void FullTimeEmployee::setMonthlySalary(double salary)
{
    monthlySalary = salary;
}
double FullTimeEmployee::getMonthlySalary() const
{
    return monthlySalary;
}
double FullTimeEmployee::calculateSalary() const
{
    return getMonthlySalary();
}
void FullTimeEmployee::display() const
{
    cout << "Type:full-time Employee" << endl;
}