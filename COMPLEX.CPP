// Create a class complex with  private data members. Write a function that accepts two objects and returns a complex object containing their sum.
#include <iostream>
using namespace std;

class Complex
{
private:
    int real;
    int imag;

public:
    void input()
    {
        cout << "Enter real part: ";
        cin >> real;
        cout << "Enter imaginary part: ";
        cin >> imag;
    }

    Complex add(Complex c)
    {
        Complex temp;
        temp.real = real + c.real;
        temp.imag = imag + c.imag;
        return c;
    }
    void display()
    {
        cout << "Sum: " << real << " + " << imag << "i" << endl;
    }
};
int main()
{
    Complex c1, c2, c3;
    c1.input();
    c2.input();
    c3 = c1.add(c2);
    c3.display();
    return 0;
}