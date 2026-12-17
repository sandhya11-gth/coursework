#include <iostream>
using namespace std;

class Number
{
public:
    int x;

    // Basic to class conversion
    Number(int a)
    {
        x = a;
    }

    // Class to basic conversion
    operator int()
    {
        return x;
    }
};

int main()
{
    Number n = 10;
    cout << n.x << endl;

    int a = n;
    cout << a << endl;

    return 0;
}$