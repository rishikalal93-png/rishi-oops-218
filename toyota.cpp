#include<iostream>
using namespace std;

class Car
{
public:
    Car()
    {
        cout<<"Constructor executed"<<endl;
    }
    Car()
    {
        cout<<"Destructor executed"<<endl;
    }
};
int main()
{
    Car c1;
    cout<<"Inside main function"<<endl;
    return 0;
}
