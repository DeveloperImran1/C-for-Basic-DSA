#include <bits/stdc++.h>
using namespace std;

int main()
{
    string s;
    // cin >> s; // cin sudho akta word ke input nita pare, space asle ar input nita parena.
    // cin.getline(s, 100);  // aikhane cin.getline() function sudho char s[100]; airokom charecter array er khetre kaj kore. string data type er khetre kaj korena.

    getline(cin, s); // Output: Hello World --> string data type er jonno space soho input newer jonno getline(cing, string_name); use kora hoi.

    // [NOTE: cin er maddhome input newer somio, upore jodi kono enter thake, tahole sei enter ke auto handle kore nei. But getline() uporer jodi enter thake, seitake input hisabe nei. Aita handle korar jonno cin.ignore() use kora hoi.]

    cout << s << endl;
    return 0;
}