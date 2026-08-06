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
    cout << s[top--];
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

void decToBin()
{
    int R;

    while (n > 0)
    {
        R = n % 2;
        push(R);
        n = n / 2;
    }

    display();
}

int main()
{
    cin >> n;

    decToBin();

    return 0;
}