//abstract class//
#include<iostream>
using namespace std;

class shape
{
protected:
    float x;
public:
    void getData()
    {
        cin >> x;
    }
    virtual float calculateArea() = 0;
};
class Square : public shape
{
public:
    float claculateArea()
    {
        return x*x;
    }
};
class Circle : public shape
{

};
