#include <iostream>
using namespace std;

int st[100];
int top = -1;
string str;

void push(int x)
{
    st[++top] = x;
}

void pop()
{
    top--;
}

int peek()
{
    return st[top];
}

int main()
{
    cout << "Enter Prefix Expression: ";
    cin >> str;

    for (int i = str.length() - 1; i >= 0; i--)
    {
        if (str[i] >= '0' && str[i] <= '9')
        {
            push(str[i] - '0');
        }
        else
        {
            int op1 = peek();
            pop();

            int op2 = peek();
            pop();

            switch (str[i])
            {
            case '+':
                push(op1 + op2);
                break;

            case '-':
                push(op1 - op2);
                break;

            case '*':
                push(op1 * op2);
                break;

            case '/':
                push(op1 / op2);
                break;

            case '%':
                push(op1 % op2);
                break;
            }
        }
    }

    cout << "Result = " << peek();

    return 0;
}