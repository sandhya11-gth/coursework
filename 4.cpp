// Create a class Distance containing feet and inches. Write a function that accepts another Distance object and adds the two distances.
#include <iostream>
using namespace std;

class Distance{
    public:
        int feet;
        int inches;
      
            int addInFeet(Distance obj){
               feet= feet + obj.feet;

            }
            int addInInches(Distance obj)
            {
                inches = inches + obj.inches;
            }
     
};
      
        int main()
        {
            Distance d1, d2;
            d1.feet = 11;
            d2.inches = 3;
            // cout<<" enter distance in feet"<<endl;
            d1.addInFeet(d2);

            d1.addInInches(d2);
            // cout << " enter distance in inches" << endl;
            // cout << d2.feet << "." << d2.inches << endl;
             cout <<  d1.addInFeet(d2)<< "." <<    d1.addInInches(d2) << endl;
            return 0;
        }