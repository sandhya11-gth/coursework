// create a class student having three private data members marks use friend function to calculate and display the average
#include <iostream>
using namespace std;

class Student
{
private:
    int marks1, marks2, marks3;

public:
    void input(int m1, int m2, int m3)
    {
       marks1= m1;
       marks2= m2;
       marks3= m3;
    }
    friend void average(Student S)
    {
        cout << "average of the given marks is equal to: " << (S.marks1 + S.marks2+ S.marks3)/ 3<< endl;
    }
};
int main()
{
    Student s1;
    s1.input(12, 13, 17);
    average(s1);
    return 0;
}