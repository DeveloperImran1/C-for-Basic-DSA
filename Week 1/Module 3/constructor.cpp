#include <bits/stdc++.h>
using namespace std;

class Student
{
public:
    int cls;
    int roll;
    double gpa;

    // Akta class theke object create korar somoi a.name, a.roll, a.gpa aivabe every time bole dita hosse. So ai kajta easy korar jonno constructor function use korte pari. Constructor function er rules holo: 1. Ai function class er moddhe declare kora lage. 2. ai class er return type nai 2. function name ta hobe exact class er name tai.

    Student(int c, int r, double g)
    {
        cls = c;
        roll = r;
        gpa = g;
    }
};

int main()
{
    Student a(2, 10, 4.89);
    cout << a.cls << " " << a.roll << " " << a.gpa << endl;

    return 0;
}