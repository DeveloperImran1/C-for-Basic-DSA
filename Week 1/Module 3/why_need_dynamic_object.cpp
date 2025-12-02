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

// ai function akta object er memory address ke return kortese, tai star use kora hoiase. Karon kono variable er memory addresse or pointer variable ke * dia use korte hoi.
Student *fun()
{
    Student imran(2, 10, 4.89);
    Student *p = &imran; // p namer pointer variable a imran object er memory address ta set kortesi.
    return p;
}
int main()
{
    Student *p = fun();                                            // fun() ke call kore jei output pawa jabe, ta holo akta object er memory address. So pointer variable er moddhe store korte hobe.
    cout << (*p).cls << " " << p->roll << " " << (*p).gpa << endl; // Output: 2 0 7.8195e-317  ---> aikhane p jeheto akta memory address. Tai ai memory address er main object ke access korar jonno *p use korte hobe or p-> use korte hobe.

    // [NOTE: aikhane gurbage value cholse asbe. Karon fun() function ermoddhe declare kora object er memory address ta remove hoia jabe memory theke, karon fun() function er moddhe create kora object ta dynamic noi, static silo.]
    return 0;
}