
#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main()
{
    vector<int> v = {50, 10, 40, 20, 30};

    sort(v.begin(), v.end(),
         [](int a, int b)
         {
             return a > b;
         });

    cout << "Descending Order: ";

    for (auto x : v)
        cout << x << " ";

    return 0;
}
