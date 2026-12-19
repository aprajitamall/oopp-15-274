/*Create a student class with roll ,names and branch,marks.Store any 5 students in vectpor and show their details.
- roll ,name,branch,marks in private
-contain default and parameterise constructor
-show function to see details
*/
#include <bits/stdc++.h>
using namespace std;
class Student{
private:
int  roll;
string name;
string branch;
int marks;
public:
Student()
{
}
Student(int r,string n,string b,int  m):roll{r},name{n},branch{b},marks{m}
{}
void show()
{
    cout<<roll<<" "<<name<<" "<<branch<<" "<<marks<<endl;
}
};
int main()
{  vector<Student> s;
    s.push_back(Student(1,"Aprajita","CSE",97));
    s.push_back(Student(2,"Alisha","CSE",95));
    s.push_back(Student(3,"Anjali","CSE",91));
    s.push_back(Student(4,"Anushka","CSE",88));
    s.push_back(Student(5,"Shreya","CSE",77));
    cout<<"Student details are:\n";
    // for(int i=0; i<s.size();i++)
    // {
    //     s[i].show();
    // }
vector<Student>::iterator it;
for(it=s.begin();it!=s.end();it++)
        {
            it->show();
        }
    return 0;
}