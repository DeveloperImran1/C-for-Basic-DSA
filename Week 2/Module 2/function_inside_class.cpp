#include <bits/stdc++.h>
using namespace std;

class Student
{
public:
    string name;
    int roll;
    int math;
    int english;

    Student(string name, int roll, int math, int english)
    {
        this->name = name;
        this->roll = roll;
        this->math = math;
        this->english = english;
    }

    void hello()
    {
        cout << "Hello from " << name << " " << "Total marks " << math + english << endl;
    }
};

int main()
{
    // Imran
    Student imran("Imran", 2, 70, 90);
    cout << imran.name << endl;
    imran.hello();

    // Shakib
    Student shakib("Shakib", 3, 78, 80);
    shakib.hello();

    return 0;
}