
#ifndef PARTTIMEEMPLOYEE_H
#define PARTTIMEEMPLOYEE_H
#include "Employee.h"
class PartTimeEmployee : public Employee
{
private:
    double hoursWorked{};
    double hourlyRate{};
public:
    PartTimeEmployee(string id, string n, double hours, double rate);
    void setHoursWorked(double hours);
    double getHoursWorked() const;
    void setHourlyRate(double rate);
    double getHourlyRate() const;
    double calculateSalary() const override;
    void display() const override;
};
#endif
