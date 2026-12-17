// ⁠Create a class Time containing hours, minutes, and seconds. Pass one Time object to a member function and calculate the sum of two time objects.
#include<iostream>
using namespace std;

class Time{
    public:
    int hours;
    int minutes;
    int seconds;
    int add(Time t ){
        hours = hours + t.hours;
        minutes= minutes+ t.minutes;
        seconds= seconds+ t.seconds;
        if (seconds>=60)
        {
            minutes = minutes + seconds / 60;
            seconds = seconds % 60;
        }
            if (minutes >=60)
            {
                hours = hours + minutes / 60;
                minutes= minutes% 60;
            }
    }
    

};
int main(){
    Time t1, t2;
    t1.hours= 3;
    t1.minutes= 67;
    t1.seconds = 30;
    t2.hours = 10;
    t2.minutes = 3;
    t2.seconds =44;
    t1.add(t2);
    cout << "Total Distance = "
         << t1.hours << "hours"
         << t1.minutes << "minutes"
         <<t1.seconds<<"seconds"<<endl;

    return 0;
}