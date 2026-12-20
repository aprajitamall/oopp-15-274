
#include <iostream>
#include <map>
using namespace std;

int main()
{
    map<int, string> students;

    students[101] = "Aprajita";
    students[102] = "Anjali";
    students[103] = "Alisha";

    cout << "Student Records:\n";

    for (auto x : students)
        cout << x.first << " : " << x.second << endl;

    cout << "\nSearching Roll No 102:\n";

    if (students.find(102) != students.end())
        cout << students[102] << endl;
    else
        cout << "Student Not Found";

    return 0;
}
