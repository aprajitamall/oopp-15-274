
#include <bits/stdc++.h>
using namespace std;

int main()
{
    vector<int> v = {40, 10, 50, 20, 30};

    sort(v.begin(), v.end());

    cout << "Sorted Elements: ";

    for (auto x : v)
        cout << x << " ";

    int key = 30;

    auto it = find(v.begin(), v.end(), key);

    if (it != v.end())
        cout << "\nElement Found: " << *it;
    else
        cout << "\nElement Not Found";

    return 0;
}
