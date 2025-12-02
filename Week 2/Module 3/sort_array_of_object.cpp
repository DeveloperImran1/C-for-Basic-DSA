#include <bits/stdc++.h>
using namespace std;

class Student
{
public:
    string name;
    int roll;
    int marks;
};

// cmp function ta akta boolean value return korbe. Ar ai function a array er jekono 2ta random element ke send korbe every time. so 1st perameter ke l variable a rakhtesi and 2nd perameter ke r variable a rakhtesi. l, r holo akta kore Student class er object. Akhon 2ta object er marks ke compare kore boolean value return kortesi. Akhon function er moddhe compare kore jodi true retun kori, tar mane bujhai jei 2ta element asce, tader order thik ase, array te kono chage korbe na. Ar jodi ai function theke false return kori, tahole sort() method bujhbe ai 2ta element er order thik nei. Simply taderke swap kore diba.
bool cmp(Student l, Student r)
{
    // if (l.marks < r.marks)
    // {
    //     return true;
    // }
    // else
    // {
    //     return false;
    // }

    // Uporer condition er kajta shortly aivabew likhte pari
    // return l.marks < r.marks;

    // jodi need pore jei student der marks same, tader marks and roll onujaie sort korte. Tahole aivabe korte pari

    if (l.marks < r.marks)
    {
        return true;
    }
    else if (l.marks > r.marks)
    {
        return false;
    }
    else // marks eqal holei else a asbe and roll ke sort korbe.
    {
        return l.roll < r.roll;
    }
}

int main()
{
    int n;
    cin >> n;

    Student a[n];

    for (int i = 0; i < n; i++)
    {
        cin >> a[i].name >> a[i].roll >> a[i].marks;
    }

    // uporer a array er object gulo ke tader marks er upor depend kore sort korbo. Tar jonno sort er sudho 1st, 2nd perameter dila hobena. Karon array er moddhe sudho number nei, akta kore object ase. So airokom situation a 3rd perameter a akta customr function nita hoi. Jei function a manualy compare kore akta boolean value return korte hoi. Aikhane cmp funciton niase.
    sort(a, a + n, cmp);
    for (int i = 0; i < n; i++)
    {
        cout << a[i].name << " " << a[i].roll << " " << a[i].marks << endl;
    }

    return 0;
}