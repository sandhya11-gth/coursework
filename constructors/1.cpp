#include <iostream>
using namespace std;
class Student
{
    int rollNo;
    string name;
    int marks;

public:
    Student(int r, string n, float m)
    {
        rollNo = r;
        name = n;
        marks = m;
    }
    Student( const Student &s){
        rollNo= s.rollNo;
        name= s.name;
        marks= s.marks;
    }
    void display(){
        cout<<"RollNo of student ; "<<rollNo<<endl;
        cout << "Name of student ; " << name << endl;
        cout << "Marks of student ; " << marks << endl;
    }

};
int main()
{
    Student s1(931, "John", 85.5);
    s1.display();

    Student s2(s1); 
    s2.display();

    return 0;
}