#include <bits/stdc++.h>
using namespace std;

class Student
{
public:
    int cls;
    int roll;
    double gpa;

    // Constructor function er moddhe amra perameter hisabe vinno vinno name niase. Jodi same name nitam, tahole function er vitore this keyword use kore value gulo assign korte hoto.
    Student(int cls, int roll, double gpa)
    {
        this->cls = cls; // Aikhane this.gpa diasi. But this er por -> ai arror symboll hoia gese. Er main reason holo aikhane this dara object er name ke reference kortese. Jeita main function a class ke call korar somoi object name diasi. Sei object er location ke represent kore this keyword. So sei object er location ke dereference korte hole *this  aivabe likhte hobe. So this->cls = cls;   aitao thik and (*this).cls = cls;  aitao thik. Karon this->  aita daraw dereference kortese.
        (*this).gpa = gpa;
        this->roll = roll;
    }
};

int main()
{
    Student a(2, 10, 4.89);
    cout << a.cls << " " << a.roll << " " << a.gpa << endl;

    return 0;
}