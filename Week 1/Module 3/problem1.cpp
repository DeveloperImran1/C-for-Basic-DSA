#include <bits/stdc++.h>
using namespace std;

class Student
{
public:
    char name[100];
    int roll;
    char section;
    int math_marks;
    int cls;

    Student(char name[100], int roll, char section, int math_marks, int cls)
    {
        strcpy(this->name, name);
        this->roll = roll;
        this->section = section;
        this->math_marks = math_marks;
        this->cls = cls;
    }
};

int main()
{
    Student imran("Imran", 2, 'A', 90, 13);
    Student raju("Raju", 1, 'B', 94, 3);
    Student taslima("Taslima", 1, 'A', 99, 9);

    if (imran.math_marks > raju.math_marks && imran.math_marks > taslima.math_marks)
    {
        cout << imran.name << endl;
    }
    else if (raju.math_marks > imran.math_marks && raju.math_marks > taslima.math_marks)
    {
        cout << raju.name << endl;
    }
    else
    {
        cout << taslima.name << endl;
    }

    return 0;
}