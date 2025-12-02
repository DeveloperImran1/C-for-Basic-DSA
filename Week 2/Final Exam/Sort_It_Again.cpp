#include <bits/stdc++.h>
using namespace std;

class Student
{
public:
    string name;
    int cls;
    string section;
    int id;
    int math_marks;
    int english_marks;
};

bool cmp(Student l, Student r)
{
    // int l_total_marks = l.math_marks + l.english_marks;
    // int r_total_marks = r.math_marks + r.english_marks;

    if (l.english_marks > r.english_marks)
    {
        return true;
    }
    else if (l.english_marks < r.english_marks)
    {
        return false;
    }
    else
    {
        if (l.math_marks > r.math_marks)
        {
            return true;
        }
        else if (l.math_marks < r.math_marks)
        {
            return false;
        }
        else
        {
            return l.id < r.id;
        }
    }
};

int main()
{
    int t;
    cin >> t;

    Student s[t];

    for (int i = 0; i < t; i++)
    {
        cin >> s[i].name >> s[i].cls >> s[i].section >> s[i].id >> s[i].math_marks >> s[i].english_marks;
    }

    // sort array by total marks
    sort(s, s + t, cmp);

    for (int i = 0; i < t; i++)
    {
        cout << s[i].name << " " << s[i].cls << " " << s[i].section << " " << s[i].id << " " << s[i].math_marks << " " << s[i].english_marks << endl;
    }

    return 0;
}