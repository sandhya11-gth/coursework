// A vehicle rental company rents cars to customers. Create a base class Vehicle with vehicle no., brand, and rental price per day. Create a derived class Car add seating capacity and number of rental days. Calculate the total rental amount and display complete vehicle details
#include <iostream>
using namespace std;

class Vehicle
{
public:
    int vehicleNo;
    string brand;
    float rentalPrice;
    void inputDetailsV(int vNo, string b, float rPrice)
    {
        vehicleNo = vNo;
        brand = b;
        rentalPrice = rPrice;
    }
};
class Car : public Vehicle
{
public:
    int seatingCapacity;
    int rentalDays;
    void inputDetails(int s, int d)
    {
        seatingCapacity = s;
        rentalDays = d;
    }
    void calculateTotal()
    {
        float total = rentalPrice * rentalDays;
        cout << "Total rental amount for " << brand << ": " << total << endl;
    }
    void display()
    {
        cout << "Vehicle No: " << vehicleNo << endl;
        cout << "Brand: " << brand << endl;
        cout << "Rental Price per Day: " << rentalPrice << endl;
        cout << "Seating Capacity: " << seatingCapacity << endl;
        cout << "Number of Rental Days: " << rentalDays << endl;
    }
};
int main()
{
    Car c1;
    c1.inputDetailsV(101, "Toyota", 50.0);
    c1.inputDetails(5, 3);
    
    c1.display();
    c1.calculateTotal();
    return 0;
}