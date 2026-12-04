#include"Employee.h"

Employee::Employee(int eid, int a, const char nm[], int d, int m, int y, float sal):
    Person(a,nm,d,m,y)
{
    emp_id = eid;
    salary = sal;
}

void Employee::display()
{
    Person::display();
    cout << "\nEmp_id:: " << emp_id;
    cout << "\nSalary:: " << salary;
}