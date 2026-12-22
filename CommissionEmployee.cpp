#include "CommissionEmployee.h"
#include <iostream>
using namespace std;
CommissionEmployee::CommissionEmployee(
    string id, string n, double base, double sales)
    : Employee(id, n)
{
    baseSalary = base;
    totalSales = sales;
}
void CommissionEmployee::setBaseSalary(double base)
{
    baseSalary = base;
}
double CommissionEmployee::getBaseSalary() const
{
    return baseSalary;
}
void CommissionEmployee::setTotalSales(double sales)
{
    totalSales = sales;
}
double CommissionEmployee::getTotalSales() const
{
    return totalSales;
}
double CommissionEmployee::calculateSalary() const
{
    return getBaseSalary() + (getTotalSales() * 0.10);
}
void CommissionEmployee::display() const
{
    cout << "Type:commission Employee" << endl;
}