
#ifndef FULLTIMEEMPLOYEE_H
#define FULLTIMEEMPLOYEE_H
#include "Employee.h"
class FullTimeEmployee : public Employee
{
private:
    double monthlySalary{};
public:
    FullTimeEmployee(string id, string n, double salary);
    void setMonthlySalary(double salary);
    double getMonthlySalary() const;
    double calculateSalary() const override;
    void display() const override;
};
#endif
