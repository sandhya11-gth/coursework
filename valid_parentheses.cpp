#include <iostream>
using namespace std;

char st[100];
int top = -1;
string str;

void push(char x)
{
    top++;
    st[top] = x;
}

void pop()
{
    top--;
}

char peek()
{
    return st[top];
}

int main()
{
    cin >> str;

    for (int i = 0; i < str.length(); i++)
    {
        if (str[i] == '(' || str[i] == '{' || str[i] == '[')
        {
            push(str[i]);
        }
        else if (str[i] == ')' || str[i] == '}' || str[i] == ']')
        {
            if (top == -1)
            {
                cout << "Not Valid";
                return 0;
            }

            if ((str[i] == ')' && peek() == '(') ||
                (str[i] == '}' && peek() == '{') ||
                (str[i] == ']' && peek() == '['))
            {
                pop();
            }
            else
            {
                cout << "Not Valid";
                return 0;
            }
        }
    }

    if (top == -1)
        cout << "Valid";
    else
        cout << "Not Valid";

    return 0;
}