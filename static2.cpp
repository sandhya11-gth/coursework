#include <iostream>
using namespace std;
class Employee
{
    string name;
    int employeeId;
    static int nextEmployeeId;

public:
    Employee(string n)
    {
        name = n;
        employeeId= nextEmployeeId++;
    }
    void display()
    {
        cout << "name of employee" << name << endl;
        cout << "ID" << employeeId << endl;
    }
};
int Employee::nextEmployeeId = 110;
int main()
{
    Employee e1("Rohan");
    e1.display();
    Employee e2("Raj");
    e2.display();
    e1.display();
    return 0;
}