#include <bits/stdc++.h>
using namespace std;

class Student
{
public:
    string name;
    int cls;
    string section;
    int id;
};

int main()
{
    int t;
    cin >> t;

    Student s[t];

    for (int i = 0; i < t; i++)
    {
        cin >> s[i].name >> s[i].cls >> s[i].section >> s[i].id;
    }

    // reverse section using swap
    for (int i = 0, j = t - 1; i < j; i++, j--)
    {
        swap(s[i].section, s[j].section);
    }

    for (int i = 0; i < t; i++)
    {
        cout << s[i].name << " " << s[i].cls << " " << s[i].section << " " << s[i].id << endl;
    }

    return 0;
}