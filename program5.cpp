// Design a class to represent a bank account with proper data hiding and member functions for deposit and withdrawal operations.
#include <iostream>
using namespace std;

class bankAccount
{
private:
    int balance = 0;

public:
    int deposit()
    {
        int amount;
        cout << "Enter amount to deposit: ";
        cin >> amount;
        balance += amount;
        cout << "Deposited amount: " << amount << endl;
        cout << "Current balance: " << balance << endl;
    }
    int withdraw()
    {
        int amount;
        cout << "Enter amount to withdraw: ";
        cin >> amount;
        if (amount > balance)
        {
            cout << "Insufficient balance" << endl;
        }
        else
        {
            balance -= amount;
            cout << "Withdrawn amount: " << amount << endl;
            cout << "New Balance: " << balance << endl;
        }
    }
};
int main()
{
    bankAccount account;
    account.deposit();
    account.withdraw();

    return 0;
}