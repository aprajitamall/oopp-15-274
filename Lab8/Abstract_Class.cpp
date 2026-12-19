
#include <iostream>
using namespace std;

class Shape
{
public:
    virtual void area() = 0;
};

class Circle : public Shape
{
public:
    void area() override
    {
        cout << "Circle Area: " << 3.14 * 5 * 5 << endl;
    }
};

class Rectangle : public Shape
{
public:
    void area() override
    {
        cout << "Rectangle Area: " << 4 * 5 << endl;
    }
};

int main()
{
    Circle c;
    Rectangle r;

    c.area();
    r.area();

    return 0;
}
