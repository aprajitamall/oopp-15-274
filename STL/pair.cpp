#include <bits/stdc++.h>
using namespace std;
int main()
{
    pair<int, int>p1=make_pair(23,54);
    pair<int, string>p2={23,"mane"};
    // cout<<p1<<endl;
    cout<<p1.first<<endl;
    cout<<p1.second<<endl;
    
    // cout<<p2<<endl;
    cout<<p2.first<<endl;
    cout<<p2.second<<endl;

    pair<string,int>marks[10];
    marks[0]={"Mannat",90};
    marks[1]={"Aprajita",95};
    marks[2]={"Anjali",87};
    marks[3]={"Aparna",85};
    marks[4]={"Apoorva",78};
    swap(marks[1],marks[3]);
    for(int i=0;i<5;i++)
    {
        cout<<marks[i].first<<":"<<marks[i].second<<endl;
    }

    return 0;

}