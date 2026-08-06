#include <iostream>
using namespace std;

// Stack implementation using array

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
        cout << s[i] << " ";
    }
}

int main()
{
    cin >> n;

    push(10);
    push(20);
    push(30);

    pop();

    display();

    return 0;
}