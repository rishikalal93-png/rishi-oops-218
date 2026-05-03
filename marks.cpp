#include <iostream>
using namespace std;

class Student
{
public:
    int id;
    string name;
    float marks;

    void display()
    {
        cout << "Student ID: " << id << endl;
        cout << "Student Name: " << name << endl;
        cout << "Student Marks: " << marks << endl;
    }
};

int main()
{
    Student s1;   // creating object

    // assigning values
    s1.id = 101;
    s1.name = "Rishi";
    s1.marks = 85.5;

    // calling member function
    s1.display();

    return 0;
}
