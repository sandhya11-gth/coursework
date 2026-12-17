#include <iostream>
using namespace std;

int st[100];
int top = -1, n;

void push(int x)
{
    top++;
    st[top] = x;
}

void pop()
{
    top--;
}

int peek()
{
    return st[top];
}

void maximum()
{
    int max = st[0];

    for (int i = 1; i <= top; i++)
    {
        if (st[i] > max)
        {
            max = st[i];
        }
    }

    cout << "Maximum = " << max << endl;
}

void minimum()
{
    int min = st[0];

    for (int i = 1; i <= top; i++)
    {
        if (st[i] < min)
        {
            min = st[i];
        }
    }

    cout << "Minimum = " << min << endl;
}

int main()
{
    int x;

    cin >> n;

    for (int i = 0; i < n; i++)
    {
        cin >> x;
        push(x);
    }

    maximum();
    minimum();

    return 0;
}