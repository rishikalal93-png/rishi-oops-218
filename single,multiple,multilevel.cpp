//write c++ program to demonstrate single, multiple and multilevel inheritance//
#include <iostream>
using namespace std;


class Person {
public:
    void showPerson() {
        cout << "Person: Basic details" << endl;
    }
};

class Student : public Person {
public:
    void showStudent() {
        cout << "Student: Studies in college" << endl;
    }
};

class Engineer : public Student {
public:
    void showEngineer() {
        cout << "Engineer: Specialization in engineering" << endl;
    }
};

class Employee {
public:
    void showEmployee() {
        cout << "Employee: Works in a company" << endl;
    }
};


class WorkingEngineer : public Engineer, public Employee {
public:
    void showWorkingEngineer() {
        cout << "Working Engineer: Engineer + Employee" << endl;
    }
};

int main() {
    WorkingEngineer obj;

    cout << " Single Inheritance Example " << endl;
    obj.showPerson();
    obj.showStudent();

    cout << "\n Multilevel Inheritance Example " << endl;
    obj.showEngineer();

    cout << "\n Multiple Inheritance Example " << endl;
    obj.showEmployee();
    obj.showWorkingEngineer();

    return 0;
}
