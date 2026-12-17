// create a class numbers with two private data members use a friend function to calculate their sum
#include <iostream>
using namespace std;

class Numbers{
    private:
    int a;
    int b;
    public:
    void input(int n1, int n2){
        a= n1;
        b= n2;
    }
    friend void add(Numbers N){
        cout<<"sum is equal to"<<N.a+ N.b<<endl;
    }
};
int main(){
    Numbers s1;
    s1.input(12,13);
    add(s1);
    return 0;
}