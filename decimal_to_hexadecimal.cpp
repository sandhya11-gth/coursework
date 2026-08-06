#include <iostream>
using namespace std;

char s[100];
int top = -1, n;

void push(char x)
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

void decToHex()
{
    int R;

    while (n > 0)
    {
        R = n % 16;

        if (R <= 9)
            push(R + '0');
        else
            push(R - 10 + 'A');

        n = n / 16;
    }

    display();
}

int main()
{
    cin >> n;

    decToHex();

    return 0;
}