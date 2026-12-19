//  Create a vector of pair to store 5 records of student with their marks  print all students
#include <bits/stdc++.h>
using namespace std ;
int main()
{
    // vector<pair<int,string>>st;

    // vector<string>v1;
    // vector<string>v2(5);
    // vector<string>v3[5];/*vector<string> v[5]; declares a fixed-size C-style array of 5 vector<string> objects (indexed 0 to 4), where each individual 
    // vector can grow or shrink dynamically.
    // v[0]=vector<string>
    // v[1]=vector<string>
    // ....
    // ....
    // ....
    // */

    vector<int>num[5];
    num[0]={1};
    num[1]={1,2};
    num[2]={1,2,3};
    num[3]={1,2,3,4};
    num[4]={1,2,3,4,5};
    for(int i=0;i<5;i++)
    { for(int j=0;j<num[i].size();j++)
        {
        cout<<num[i][j]<<" ";
    }
    cout<<endl;
}

    return 0;
}