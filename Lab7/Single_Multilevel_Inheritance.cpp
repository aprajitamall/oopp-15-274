
#include <iostream>
using namespace std;

class Person
{
protected:
    string name;

public:
    void inputName()
    {
        cout << "Enter Name: ";
        cin >> name;
    }
};

class Employee : public Person
{
protected:
    int empId;

public:
    void inputEmployee()
    {
        inputName();
        cout << "Enter Employee ID: ";
        cin >> empId;
    }
};


class Manager : public Employee
{
    double salary;

public:
    void input()
    {
        inputEmployee();
        cout << "Enter Salary: ";
        cin >> salary;
    }

    void display()
    {
        cout << "\nName: " << name;
        cout << "\nEmployee ID: " << empId;
        cout << "\nSalary: " << salary << endl;
    }
};

int main()
{
    Manager m;
    m.input();
    m.display();

    return 0;
}
