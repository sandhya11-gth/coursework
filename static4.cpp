#include <iostream>
using namespace std;
class Student
{
    string name;
    static int count;

public:
    Student(string n)
    {
        name = n;
        count++;
    }
    void countObj()
    {
        cout << "total number of objects" << count << endl;
    }
};
int Student::count = 0;
int main()
{
    Student s1("Rohan");

    Student s2("Aman");
    s2.countObj();
    s1.countObj();
    return 0;
}