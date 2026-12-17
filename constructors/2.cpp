#include <iostream>
using namespace std;
class Employee
{
    int EmployeeID;
    string name;
    int salary;

public:
    Employee(int r, string n, float m)
    {
        EmployeeID = r;
        name = n;
        salary = m;
    }
    Employee(const Employee &e)
    {
        EmployeeID = e.EmployeeID;
        name = e.name;
        salary = e.salary + 10000;
    }
 void display()
{
    cout << "ID of Employee ; " << EmployeeID << endl;
    cout << "Name of Employee; " << name << endl;
    cout << "salary ofEmployee ; " << salary << endl;
}
};

int main()
{
    Employee e1(931, "John", 40000);
    e1.display();

    Employee e2(e1);
    e2.display();

    return 0;
}