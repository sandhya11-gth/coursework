// create a class reactangle with pvt data members length and breadth use friend function to calculate the area

#include <iostream>
using namespace std;

class Numbers
{
private:
    int length;
    int breadth;

public:
    void input()
    {

        cout << "enter length" << endl;
        cin >> length;
       
        cout << "enter breadth" << endl;
        cin >> breadth;

    }
    friend void area(Numbers N)
    {
        cout << "area of rectangle: " << N.length * N.breadth << endl;
    }
};
int main()
{
    Numbers s1;
    s1.input();
    area(s1);
    return 0;
}