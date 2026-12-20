
#include <iostream>
#include <vector>
using namespace std;

int main()
{
    vector<int> v = {10, 20, 30, 40, 50};

    cout << "Vector Elements: ";

    for (auto it = v.begin(); it != v.end(); it++)
        cout << *it << " ";

    cout << "\nTotal Elements: " << v.size();

    v.push_back(60);

    cout << "\nAfter Insertion: ";

    for (auto x : v)
        cout << x << " ";

    return 0;
}
