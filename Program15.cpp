// program 15; Method overriding
// Create a base class animal with a virtual sound method. Create two derived classes- dog and cat that override the sound Method to display their respective sounds
#include <iostream>
using namespace std;
class Animal
{
public:
    virtual void sound()
    {
        cout << "Animal makes a sound" << endl;
    }
};
class Dog : public Animal
{
public:
    void sound()
    {
        cout << "Dog BARKS" << endl;
    }
};
class Cat : public Animal
{
public:
    void sound()
    {
        cout << "Cat MEOWS" << endl;
    }
};
int main()
{
    Animal a;
    Dog d;
    Cat c;
    a.sound();
    d.sound();
    c.sound();
    return 0;
}