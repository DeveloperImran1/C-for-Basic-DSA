#include <bits/stdc++.h>
using namespace std;

int main()
{
    string s = "Hello world";

    // Amra jani string holo akta class. Ai class ke use kore amra object create korte pari. Jokhon class ke call kori, tokhon sei class er constructor function ke call kora hoi. So string er constructor function ke call korar upor depend kore, ki output diba.

    // Way 1: string er constructor function ke call korar somoi jodi, sudho perameter a akta string dei tahole full string tai set korbe string a.
    // string new_str("Hello World");

    // Way 2:
    // string new_str("Hello world", 3);  // Output: Hel --> 1st theke 3 ta charecter print hobe.

    string new_str(s, 3); // Output: lo world --> 1st theke 3 ta charecter bad dia, porer sob charecter print hobe. Thats mean perameter a direct string dila 1st er charecter gulo print korbe. Ar perameter a variable name dila 1st theke charecter gulo skip kore tarpor print korbe.

    string same_char(4, 'A'); // Output: AAAA --> 4 length er akta same_char namer string declare hobe, jar sob gulo charecter A hobe.
    cout << same_char << endl;
    return 0;
}