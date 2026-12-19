#include <bits/stdc++.h>
using namespace std;

int main() {
    vector<pair<int,int>>xyz = {{2,3},{5,8},{10,12}};
    vector<pair<int,int>>::iterator it;

    for(it = xyz.begin();it!=xyz.end();it++){
        cout<<it->first<<" "<<it->second<<endl;
    }
    cout<<endl;
    for(auto i:xyz)
    {
        cout<<i.first<<" "<<i.second;
    }
    return 0;
}