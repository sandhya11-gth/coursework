#include <iostream>
using namespace std;

class Number
{
public:
    int n;

    void add(Number obj)
    {
        n = n + obj.n;
    }
};

int main()
{
    Number n1, n2;

    n1.n = 10;
    n2.n = 20;

    n1.add(n2);

    cout << "Value = " << n1.n;

    return 0;
}