#include <bits/stdc++.h>
using namespace std;
int main()
{
   vector<int>num={10,20,30,40,50};
   //C++11
   for(int a:num)//copy every element 
   {
    cout<<a<<",";
   }
   cout<<endl;
   //C++14:auto
   auto xy=10;
   cout<<xy<<endl;
   for(auto i:num)//copy
   for(auto &i:num)//reference
   {
    cout<<i<<",";
   }
   cout<<endl;
}