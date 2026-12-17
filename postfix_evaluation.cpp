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
    cout << "Enter Postfix Expression: ";
    cin >> str;

    for (int i = 0; i < str.length(); i++)
    {
        if (str[i] >= '0' && str[i] <= '9')
        {
            push(str[i] - '0');
        }
        else
        {
            int op2 = peek();
            pop();

            int op1 = peek();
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