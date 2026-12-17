#include <iostream>
using namespace std;
class Result
{
    int rollNo;
    string name;
    int marks1;
    int marks2;
    int marks3;

public:
    Result(int r, string n, float m1, float m2, float m3)
    {
        rollNo = r;
        name = n;
        marks1 = m1;
        marks2 = m2;
        marks3 = m3;
    }
    Result(const Result &s)
    {
        rollNo = s.rollNo;
        name = s.name;
        marks1 = s.marks1;
        marks2 = s.marks2;
        marks3 = s.marks3;
    }
    int calculateTotal()
    {
        cout << marks1 + marks2 + marks3 << "marks" << endl;
    }
    int calculatePercentage()
    {
        cout << (marks1 + marks2 + marks3) * 100 / 300 << "%" << endl;
    }
    void display()
    {
        cout << "RollNo of student ; " << rollNo << endl;
        cout << "Name of student ; " << name << endl;
        cout << "Marks of student ; " << marks1 << endl;
        cout << "Marks of student ; " << marks2 << endl;
        cout << "Marks of student ; " << marks3 << endl;
    }
};
int main()
{
    Result s1(931, "John", 85.5, 70.82, 99.9);
    s1.display();

    Result s2(s1);
    s2.display();
    cout << "total marks of student; " << s2.calculateTotal();
    cout << "Percentage of student; " << s2.calculatePercentage();
    return 0;
}