#include <iostream>
using namespace std;

class Car
{
public:
    string brand;
    int speed;

    void display()
    {
        cout << "Car Brand: " << brand << endl;
        cout << "Car Speed: " << speed << " km/h" << endl;
        cout << endl;
    }
};

int main()
{
    Car c1, c2;   // creating two objects

    // Assign values to first car
    c1.brand = "Toyota";
    c1.speed = 180;

    // Assign values to second car
    c2.brand = "BMW";
    c2.speed = 220;

    // Display details
    cout << "Details of Car 1:" << endl;
    c1.display();

    cout << "Details of Car 2:" << endl;
    c2.display();

    return 0;
}
