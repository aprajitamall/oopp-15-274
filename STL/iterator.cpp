#include <bits/stdc++.h>
using namespace std;
int main()
    {   vector<int>num={10,20,30,40,50};
         vector<int>::iterator it;
         it =num.begin();
         cout<<*it<<endl;
         cout<<*it+1<<endl;//print 10+1=11
         cout<<*(it+1)<<endl;
         cout<<*it<<endl;
         it++;
         cout<<*it<<endl;
        //  for( ;;it++)
        //  {
        //     // if(it!=num.end())
        //     // {
        //     //     cout<<*it<<",";
        //     // }//print garbage value;
        //     if(it==num.end())
        //     {
        //         break;
        //     }
        //     cout<<*it<<endl;
        //  }
        for(it=num.begin();it!=num.end();it++)
        {
            cout<<*it<<",";
        }
         cout<<endl;

        return 0;
    }
