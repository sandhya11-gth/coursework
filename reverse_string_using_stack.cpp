#include <iostream>
using namespace std;

char s[100];
string str;
int top = -1;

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

int main()
{
    cin >> str;

    for (int i = 0; str[i] != '\0'; i++)
    {
        push(str[i]);
    }

    display();

    return 0;
}