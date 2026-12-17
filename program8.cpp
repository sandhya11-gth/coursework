// objective: write a program to pass objects as arguments and return objects from functions to perform operations on user defined data.
/// Write a program to pass objects as arguments and return objects from functions to perform operations on user-defined data.
// Create a class student containing roll no, name and marks.Create a function that accepts another student object and returns the student object with higher marks.
#include <iostream>
using namespace std;

class Student
{
public:
    int rollNo;
    int marks;
    string name;

    void input()
    {
        cout << "Enter Name: ";
        cin >> name;
        cout << "Enter Roll No: ";
        cin >> rollNo;
        cout << "Enter Marks: ";
        cin >> marks;
    }

    Student compare(Student s)
    {
        Student temp;
        if (marks >= s.marks)
        {
            temp.name = name;
            temp.rollNo = rollNo;
            temp.marks = marks;
        }

        else
        {
            return s;
        }
    }
};

int main()
{
    Student s1;
    s1.input();
    Student s2;
    s2.input();
    Student s3 = s1.compare(s2);
    cout << "Student with higher marks: " << s3.name << ", RollNo: " << s3.rollNo << ", Marks: " << s3.marks << endl;
    return 0;
};

// Create a class complex with  private data members. Write a function that accepts two objects and returns a complex object containing their sum.