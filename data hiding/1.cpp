// ⁠Create an Employee class that hides salary and provides a function to increase salary by a given percentage.
#include <iostream>
using namespace std;
class Employee
{
private:
    int salary;

public:
    void increment(int inc)
    {

        salary = salary + (salary * inc) / 100;
    }
    void display()
    {
        cout << "salary" << salary << endl;
    }
    void input()
    {
        cout << "Enter salary: ";
        cin >> salary;
    }
};
int main()
{
    Employee E1;
    int inc;

    E1.input();

    cout << "Enter percentage increase: ";
    cin >> inc;

    E1.increment(inc);

    E1.display();

    return 0;
}