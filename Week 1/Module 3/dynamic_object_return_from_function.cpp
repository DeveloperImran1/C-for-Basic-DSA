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

Student *fun()
{
    Student *imran = new Student(2, 10, 4.89); // new Student(2, 10, 4.89); aita akta memory address return kore. Tai sei address ke pointer variable imran er moddhe store koresi. Ar sei pointer variable imran er data type hobe Student.
    return imran;                              // aikhane imran holo akta object er memory address.
}
int main()
{
    Student *p = fun();
    cout << (*p).cls << " " << p->roll << " " << (*p).gpa << endl; // Output: 2 10 4.89

    // [NOTE: aikhane gurbage value cholse asbe na. Karon fun() function ermoddhe declare kora object ta stack memory te declare hoiase. So fun() function delete hoia geleo, er object er memory address ta remove hoia jabe na stack memory theke, karon fun() function er moddhe create kora object ta dynamic, static noi.]
    return 0;
}