// a College wants to generate student's academic result. Create a base class Studemt with roll no, name and course. Create a derived class result that inherits student, store marks in three subjects. Calculate the total marks pwrcentage and grade. Display the complete student result.
#include <iostream>
using namespace std;

class Student
{
public:
    int rollNo;
    string name;
    string course;
    void inputDetails(int r, string n, string c)
    {
        rollNo = r;
        name = n;
        course = c;
    }
};
class Result : public Student
{
public:
    int marks[3];
    void inputMarks(int m1, int m2, int m3)
    {

        marks[0] = m1;
        marks[1] = m2;
        marks[2] = m3;
    }
    void displayResult()
    {
        int totalMarks = marks[0] + marks[1] + marks[2];
        cout << "Total Marks of " << name << ", Roll No: " << rollNo << ", Course: " << course << " are " << totalMarks << endl;

        float percentage = (totalMarks / 3.0);
        cout << "Percentage: " << percentage << "%" << endl;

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
    Result r1;
    r1.inputDetails(101, "Sandhya", "Btech");
    r1.inputMarks(85, 90, 78);
    r1.displayResult();
    return 0;
}