#include <iostream>
using namespace std;

int main()
{
    int day;
    cin >> day;

    switch (day)
    {
    case 1: // if(day == 1)
        cout << "Sunday\n";
        break; // break use kore switch theke ber hoia jabe, loop er moto. Otherwise akbar kono case true hole, nicher all case automatic true hoia jai switch, case a.
    case 2:    // else if(day == 2)
        cout << "Monday\n";
        break;
    case 3:
        cout << "Tuesday\n";
        break;
    case 4:
        cout << "Wednesday\n";
        break;
    case 5:
        cout << "Thursday\n";
        break;
    case 6:
        cout << "Friday\n";
        break;
    case 7:
        cout << "Saturday\n";
        break;
    default: // else
        cout << "Wrong Input\n";
        break;
    }
}