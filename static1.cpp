// An organisation maintains employee attendance create an employee class containing employee id, employee name and days present. the class should maintain total employee and total attendance record
#include <iostream>
using namespace std;

class Employee
{
    int empId;
    string empName;
    int daysPresent;
    static int totalEmployees;
    static int totalAttendance;

public:
    Employee(int id, string name, int days)
    {
        empId = id;
        empName = name;
        daysPresent = days;
        totalEmployees++;
        totalAttendance += days;
    }

    void displayTotalInfo()
    {
        cout << "Total Employees: " << totalEmployees << endl;
        cout << "Total Attendance: " << totalAttendance << endl;
    }
    void displayIndividualRecord()
    {
        cout << "Name of employee: " << empName << "ID: " << empId << " Attendance record: " << daysPresent << endl;
    }
};
int Employee::totalEmployees = 0;
int Employee::totalAttendance = 0;
int main()
{
    Employee e1(12, "sandhya", 19);
    Employee e2(14, "sandy", 32);

    e1.displayTotalInfo();
    e1.displayIndividualRecord();
    e2.displayIndividualRecord();
    return 0;
}
