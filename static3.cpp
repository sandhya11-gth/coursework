#include <iostream>
using namespace std;
class Student
{
    int rollNo;
    static string college;

public:
    Student(int r)
    {
        rollNo = r;
    }
    void display()
    {
        cout << "rollNo: " << rollNo << endl;
        cout << "college: " << college << endl;
    }
};
string Student::college = "ABES College";
int main()
{
    Student s1(101);
    s1.display();
    Student s2(102);
    s2.display();
    return 0;
}