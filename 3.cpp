#include <iostream>
using namespace std;

class Number
{
public:
    int n;

    void larger(Number a, Number b)
    {
        if (a.n > b.n)
            cout << "Larger = " << a.n;
        else
            cout << "Larger = " << b.n;
    }
};

int main()
{
    Number n1, n2, n3;

    n1.n = 50;
    n2.n = 80;

    n3.larger(n1, n2);

    return 0;
}