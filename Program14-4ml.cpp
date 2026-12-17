// Create three classes Person - stores name , age and contact
// Employee- which inherits person, store employee id and department
// third manager, which inherits empoyee stores designation , bonus and calclate total salary
#include <iostream>
using namespace std;
class Person
{
public:
    string name;
    int age;
    string contact;
    void inputDetailsP(string n, int a, string c)
    {
        name = n;
        age = a;
        contact = c;
    }
};
class Employee : public Person
{
public:
    int employeeId;
    string department;
    void inputDetailsE(int eId, string dept)
    {
        employeeId = eId;
        department = dept;
    }
};
class Manager : public Employee
{
public:
    string designation;
    float bonus;
    float calculateTotalSalary(float basicSalary)
    {
        return basicSalary + bonus;
    }
    void display()
    {
        cout << "Name: " << name << endl;
        cout << "Age: " << age << endl;
        cout << "Contact: " << contact << endl;
        
        cout << "Employee ID: " << employeeId << endl;
        cout << "Department: " << department << endl;

        cout << "Designation: " << designation << endl;
        cout << "Bonus: " << bonus << endl;
    }
};
int main()
{
    Manager m1;
    m1.inputDetailsP("Rohit", 35, "7351280970");
    m1.inputDetailsE(101, "Sales");
    m1.designation = "Sales Manager";
    m1.bonus = 10000;
    m1.display();
    cout << "Total Salary: " << m1.calculateTotalSalary(50000) << endl;
    return 0;
}