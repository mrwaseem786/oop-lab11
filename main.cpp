
#include <iostream>
#include "Employee.h"
#include "FullTimeEmployee.h"
#include "PartTimeEmployee.h"
#include "CommissionEmployee.h"
using namespace std;
int main()
{
    FullTimeEmployee e1("101", "Ali", 80000);
    PartTimeEmployee e2("102", "sara", 60, 500);
    CommissionEmployee e3("103", "Ahmad", 45000, 200000);
    Employee* employees[3];
    employees[0] = &e1;
    employees[1] = &e2;
    employees[2] = &e3;
    double totalPayroll{};
    for (int i = 0; i < 3; i++)
    {
        cout << "EmployeeID:" << employees[i]->getEmployeeID() << endl;
        cout << "Name:" << employees[i]->getName() << endl;
        employees[i]->display();
        cout << "salary:Rs." << employees[i]->calculateSalary() << endl;
         totalPayroll += employees[i]->calculateSalary();
    }
   
    cout << "total company payroll:Rs." << totalPayroll << endl;
    return 0;
}
