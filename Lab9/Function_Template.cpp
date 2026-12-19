
#include <iostream>
using namespace std;

template <class T>
void swapValues(T &a, T &b)
{
    T temp = a;
    a = b;
    b = temp;
}

int main()
{
    int x = 10, y = 20;
    float p = 2.5, q = 5.5;

    swapValues(x, y);
    swapValues(p, q);

    cout << "Integer Values: " << x << " " << y << endl;
    cout << "Float Values: " << p << " " << q << endl;

    return 0;
}
