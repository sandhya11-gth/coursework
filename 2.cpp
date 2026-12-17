#include <iostream>
using namespace std;

class Student
{
public:
    string name;
    int marks;

    void compare(Student s)
    {
        if (marks > s.marks)
            cout << name << " has higher marks";
        else if (marks < s.marks)
            cout << s.name << " has higher marks";
        else
            cout << "Both have equal marks";
    }
};

int main()
{
    Student s1, s2;

    s1.name = "Rahul";
    s1.marks = 85;

    s2.name = "Aman";
    s2.marks = 90;

    s1.compare(s2);

    return 0;
}