#include "PartTimeEmployee.h"
#include <iostream>
using namespace std;
PartTimeEmployee::PartTimeEmployee(
    string id, string n, double hours, double rate)
    : Employee(id, n)
{
    hoursWorked = hours;
    hourlyRate = rate;
}
void PartTimeEmployee::setHoursWorked(double hours)
{
    hoursWorked = hours;
}
double PartTimeEmployee::getHoursWorked() const
{
    return hoursWorked;
}
void PartTimeEmployee::setHourlyRate(double rate)
{
    hourlyRate = rate;
}
double PartTimeEmployee::getHourlyRate() const
{
    return hourlyRate;
}
double PartTimeEmployee::calculateSalary() const
{
    return getHoursWorked() * getHourlyRate();
}
void PartTimeEmployee::display() const
{
    cout << "Type:part-time Employee" << endl;
}