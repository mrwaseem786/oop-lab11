#ifndef COMMISSIONEMPLOYEE_H
#define COMMISSIONEMPLOYEE_H
#include "Employee.h"
class CommissionEmployee : public Employee
{
private:
    double baseSalary{};
    double totalSales{};

public:
    CommissionEmployee(string id, string n, double base, double sales);
    void setBaseSalary(double base);
    double getBaseSalary() const;
    void setTotalSales(double sales);
    double getTotalSales() const;
    double calculateSalary() const override;
    void display() const override;
};
#endif
