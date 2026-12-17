// create a class containing three pvt members use a friend function to find the largest number
#include <iostream>
using namespace std;

class Student
{
private:
    int num1, num2, num3;

public:
    void input(int n1, int n2, int n3)
    {
        num1 = n1;
        num2 = n2;
        num3 = n3;
    }
    friend void largest(Student S)
    {
        if(S.num1>S.num2 && S.num2>S.num3){
        cout << "largest of the given numbers: " << S.num1 << endl;}
        else if (S.num2 > S.num1 && S.num1 > S.num3){
            cout << "largest of the given numbers: " << S.num2<< endl;
        }
        else
            cout << "largest of the given numbers: " << S.num3 << endl;
        }
    
};
int main()
{
    Student s1;
    s1.input(12, 13, 17);
    largest(s1);
    return 0;
}