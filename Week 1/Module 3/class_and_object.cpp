#include <bits/stdc++.h>
using namespace std;

class Student
{ // className er 1st letter dia likha good option
public:
    char name[100];
    int roll;
    double gpa;
};

int main()
{
    int n;     // Aikhane n akta variable. Karon n variable ta built in class int ke use kore define kora hoiase.
    Student a; // Aikhane a akta variable and Object. Karon a variable ta Student namer user defined class ke use kore create kora hoiase.

    a.roll = 10;
    a.gpa = 4.89;
    char temp[100] = "Imran";
    strcpy(a.name, temp); // amra jokhon kono array declare kori, tokhoni sudho airokom direct string set korte pari. But sudho array declare kore pore fulll string akbase set kora jaina. Ex: char temp[100]; temp = "Imran";  --> aita kora jabena. Tai temp array er moddhe main data rakhe. Tarpor a.name er moddhe copy kore diasi.

    cout << a.name << " " << a.roll << " " << a.gpa << endl;

    // Another object create and value set with input.
    Student b;
    cin >> b.name >> b.roll >> b.gpa; // input: Raju 5 5.00 --> aikhane b.name er value full string set hoia jabe. Karon input newer somoi full string word tai input nei and value set kore dei. But b.name = "Raju"; aivabe equal symboll dia kora jaina.
    cout << b.name << " " << b.roll << " " << b.gpa << endl;

    // Another object create and input string with space
    Student c;
    // cin >> c.name >> c.roll >> c.gpa;  // input: Tanjila Akter 4 4.54 ---> Upore amra cin er maddhome space sara string input nissilam But cin jokhon kono space pai, tokhon input newa off kore dei. tai space soho input newer jonno cin.getline(variableName, size); bole dita hoi. Ai cin.getline() space soho input nei, jotokkhon na porjonto enter pai. Tai input er onno value gulo enter mare nicher line a rakhte hobe. Othwerwise akta line a rakhle bujhte parbena, aita striner part naki.

    cin.ignore(); // Raju er input newer por, akta enter dia nicher lina a asci. so cin.getlin() sei enter ke input nia nissa. jar fole Tanjila Akter ke input nita partesena. So cin.ignore() er maddhome sei enter charecter ke ignore korlam. Aita alternative hisabe getchar(); aitao use korte partam.
    cin.getline(c.name, 100);
    cin >> c.roll >> c.gpa;
    cout << c.name << " " << c.roll << " " << c.gpa << endl;
    return 0;
}