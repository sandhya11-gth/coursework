#include <iostream>
using namespace std;

int s[100], top = -1, n;

void push(int x)
{
    top++;
    s[top] = x;
}

void pop()
{
    top--;
}

void peek()
{
    cout << s[top];
}

void display()
{
    for (int i = top; i > -1; i--)
    {
        cout << s[i];
    }
}

void decToOctal()
{
    int R;

    while (n > 0)
    {
        R = n % 8;
        push(R);
        n = n / 8;
    }

    display();
}

int main()
{
    cin >> n;

    decToOctal();

    return 0;
}