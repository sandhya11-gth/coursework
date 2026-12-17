// MULTILEVEL
// Create three classes person which will store name age and address
// Student-which inherits Person, store roll NO, and course,
//  result classs which inherits student , store marks in 5 subjects and calculate percentage and grade
#include <iostream>
using namespace std;

class Person
{
public:
    string name;
    int age;
    string address;
    void inputDetailsP(string n, int a, string ad)
    {
        name = n;
        age = a;
        address = ad;
    }
};
class Student : public Person
{
public:
    int rollNo;
    string course;
    void inputDetailsS(int r, string c)
    {
        rollNo = r;
        course = c;
    }
};
class Result : public Student
{
public:
    int marks[5];
    float percentage;
    char grade;
    void inputMarks()
    {
        cout << "Enter marks for 5 subjects of ";
        cout << "Name: " << name << endl;
        cout << "Age: " << age << endl;
        cout << "Address: " << address << endl;
        cout << "Roll No: " << rollNo << endl;
        cout << "Course: " << course << endl;
        cout << "Marks: ";
        for (int i = 0; i < 5; i++)
        {
            cin >> marks[i];
        }
    }

    void display()
    {

        int percentage = (marks[0] + marks[1] + marks[2] + marks[3] + marks[4]) / 5;
        cout << "Percentage: " << percentage << endl;
        char grade;

        if (percentage >= 90)
            grade = 'A';
        else if (percentage >= 80)
            grade = 'B';
        else if (percentage >= 70)
            grade = 'C';
        else
            grade = 'D';

        cout << "Grade: " << grade << endl;
    }
};
int main()
{
    Result r;
    r.inputDetailsP("sandhya", 20, "Delhi");
    r.inputDetailsS(101, "Computer Science");
    r.inputMarks();
    r.display();
    return 0;
}