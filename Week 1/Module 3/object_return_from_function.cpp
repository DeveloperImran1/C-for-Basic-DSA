#include <bits/stdc++.h>
using namespace std;

class Student
{
public:
    int cls;
    int roll;
    double gpa;

    Student(int cls, int roll, double gpa)
    {
        this->cls = cls;
        (*this).gpa = gpa;
        this->roll = roll;
    }
};

// aikhane amra return kortesi imran object ke, jeita Student class er akta object. Student holo manualy create kora data type. So aikhane fun() function er return type hobe Student.
Student fun()
{
    Student imran(2, 10, 4.89);
    return imran;
}
int main()
{
    Student obj = fun();                                          // aikhane fun() function ke call kore jei data return pabo, seita akta Student data type er object. Tai aikhane obj variable er data type hobe Student.
    cout << obj.cls << " " << obj.roll << " " << obj.gpa << endl; // Output: 2 10 4.89

    return 0;
}