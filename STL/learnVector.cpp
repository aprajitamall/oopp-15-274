
#include <bits/stdc++.h>
using namespace std;
void printV(vector<int>v)
{
    cout<<"Size="<<v.size()<<endl;
    for(int i=0;i<v.size();i++)
    {
        cout<<v[i]<<",";
    }
    cout<<endl;
}
int main()
{
   // vector<int>ans(5,5);
    // vector<datatype>name(size);//default value zero
    //vector<int>v1(5);

    // int n,num;
    //  cin>>n;

    // vector<int>v(n);
    // for(int i=0;i<v.size();i++)
    // {  cin>>num;
    //     v.push_back(num);
    //  printV(v);

    // }

    int n,num;
    cout<<"enter total num:";
    cin>>n;
    vector<int>v;
    for(int i=0;i<n;i++)
     {  
         printV(v);
        cin>>num;
        v.push_back(num);
     }
    //  int arr1[5]={1,2,3,4,5};
    //  int arr2=arr1; // array can not copy





    return 0;
}
    

//  Create a vector of pair to store 5 records of student with their marks  print all students