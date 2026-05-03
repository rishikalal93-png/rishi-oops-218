#include <iostream>
using namespace std;

void add1()
{
    int a, b, sum;
    cout << "Enter two numbers: ";
    cin >> a >> b;
    sum = a + b;
    cout << "Sum (No argument, No return) = " << sum << endl;
}

void add2(int a, int b)
{
    int sum = a + b;
    cout << "Sum (With argument, No return) = " << sum << endl;
}

int add3()
{
    int a, b;
    cout << "Enter two numbers: ";
    cin >> a >> b;
    return (a + b);
}

int add4(int a, int b)
{
    return (a + b);
}

int main()
{
    int x, y, result;

    add1();

    cout << "Enter two numbers: ";
    cin >> x >> y;
    add2(x, y);

    result = add3();
    cout << "Sum (No argument, With return) = " << result << endl;

    cout << "Enter two numbers: ";
    cin >> x >> y;
    result = add4(x, y);
    cout << "Sum (With argument, With return) = " << result << endl;

    return 0;
}
