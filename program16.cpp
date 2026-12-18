// Program suing virtual functions to demonstrate  runtime polymorphism with base class pointers
#include <iostream>
using namespace std;

class Employee
{
public:
    int basicSalary;
    int employeeId;
    string name;
    virtual void calculateSalary()
    {
        cout << "Total Salary is:" << endl;
    }
    int input()
    {
        cout << "Input Basic Salary" << endl;
        cin >> basicSalary;
        return basicSalary;
    }
};
class permanentEmployee : public Employee
{
public:
    float HRA = 0.2;
    float DA = 0.10;
    void calculateSalary()
    {
        cout << "total Salary of permanent employee: " << basicSalary + HRA * basicSalary + DA * basicSalary << endl;
    }
};
class contractEmployee : public Employee
{
public:
    void calculateSalary()
    {
        cout << "total salary of contract employee is: " << 2000 + basicSalary << endl;
    }
};
int main()
{
    Employee *obj;
    permanentEmployee p;
    contractEmployee c;

    obj = &p;
    obj->input();
    obj->calculateSalary();

    obj = &c;
    obj->input();
    obj->calculateSalary();

    return 0;
}