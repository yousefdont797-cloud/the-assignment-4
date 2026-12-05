
#include <iostream>
#include "Employee.h"
using namespace std;

int main()
{
    Employee emp1(1, "Ali", "Programmer", 100, 52);

    Employee* ptr = &emp1;

    cout << "Employee ID: " << ptr->getEmployeeId() << endl;
    cout << "Name: " << ptr->getName() << endl;
    cout << "Designation: " << ptr->getDesignation() << endl;
    cout << "Hourly Pay Rate: " << ptr->getHourlyPayRate() << endl;
    cout << "Hours Worked: " << ptr->getNumberOfHoursWorked() << endl;

    cout << "Overtime Hours: " << ptr->calculateOverTime() << endl;

    cout << "Weekly Salary: Rs. "
         << ptr->calculateWeeklySalary() << endl;

    cout << "Monthly Salary: Rs. "
         << ptr->calculateMonthlySalary() << endl;

    return 0;
}
