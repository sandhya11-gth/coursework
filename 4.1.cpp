// Create a class Distance containing feet and inches. Write a function that accepts another Distance object and adds the two distances.
#include <iostream>
using namespace std;

class Distance
{
public:
    int feet;
    int inches;

    int add(Distance d)
    {
        feet = feet + d.feet;

        inches = inches + d.inches;
        if (inches >= 12)
        {
            feet = feet + inches / 12;
            inches = inches % 12;
        }
    }
};

int main()
{
    Distance d1, d2;

    d1.feet = 10;
    d1.inches = 2;
    d2.feet = 7;
    d2.inches = 3;
    d1.add(d2);
    cout << "Total Distance = "
         << d1.feet << "."
         << d1.inches << "feet";

    return 0;
}