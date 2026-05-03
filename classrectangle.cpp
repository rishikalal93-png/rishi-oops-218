#include <iostream>
using namespace std;

class Rectangle
{
private:
    int length;
    int width;

public:
    void setValues(float l, float w)
    {
        length = l;
        width = w;
    }
    int calculateArea()
    {
        return length * width;
    }
};
int main()
{
    Rectangle r;

    r.setValues(5, 3);

    cout << "Area of Rectangle = " << r.calculateArea() << endl;

    return 0;
}

