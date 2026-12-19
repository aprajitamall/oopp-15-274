
#include <iostream>
using namespace std;

// Inheritance
class Vehicle
{
public:
    void move()
    {
        cout << "Vehicle is moving." << endl;
    }
};

class Car : public Vehicle
{
};

// Composition
class Engine
{
public:
    void start()
    {
        cout << "Engine Started." << endl;
    }
};

class CarWithEngine
{
    Engine e;

public:
    void startCar()
    {
        e.start();
        cout << "Car Started." << endl;
    }
};

int main()
{
    cout << "Inheritance:\n";

    Car c;
    c.move();

    cout << "\nComposition:\n";

    CarWithEngine c1;
    c1.startCar();

    return 0;
}
