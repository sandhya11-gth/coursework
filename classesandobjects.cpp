#include <iostream>
using namespace std;

class Number
{
public:
    int a;
    void add(Number E)
    {
        a = a + E.a;
    }
    
    int display()
    {
        cout << "new values of obj1 and obj2";
    }
};
int main()
{
    Number E1, E2;
    cout << "initial Values of obj1 and obj2: " << endl;
    cin >> E1.a;

    cin >> E2.a;
    E2.add(E1);
    cout << "obj1: " << E1.a << "obj2: " << E2.a << endl;
    E2.add(E1);

    cout << "New value of obj1: " << E1.a << " New value of obj2: " << E2.a << endl;

    return 0;
}