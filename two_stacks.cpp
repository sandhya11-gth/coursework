#include <iostream>
using namespace std;

int st[10];
int top1 = -1;
int top2 = 10;

void push1(int x)
{
    top1++;
    st[top1] = x;
}

void push2(int x)
{
    top2--;
    st[top2] = x;
}

void pop1()
{
    top1--;
}

void pop2()
{
    top2++;
}

void display1()
{
    cout << "Stack 1: ";

    for (int i = top1; i >= 0; i--)
    {
        cout << st[i] << " ";
    }

    cout << endl;
}

void display2()
{
    cout << "Stack 2: ";

    for (int i = top2; i < 10; i++)
    {
        cout << st[i] << " ";
    }

    cout << endl;
}

int main()
{
    push1(10);
    push1(20);
    push1(30);

    push2(100);
    push2(200);
    push2(300);

    display1();
    display2();

    pop1();
    pop2();

    display1();
    display2();

    return 0;
}