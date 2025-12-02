#include <bits/stdc++.h>
using namespace std;

int main()
{
    string s;
    cin >> s;                // Input: Imran
    cout << s[0] << endl;    // Output: I  --> string er 0 number index ke access kortesi. Ai way tei sobsomoi kaj korbo.
    cout << s.at(0) << endl; // Output: I  --> string er at() function er moddhe index number dia, value get kortesi.

    cout << s[s.size() - 1] << endl; // Output: n --> size() function string er length output a dei. So length -1 holo last index.
    cout << s.back() << endl;        // Output: n --> back() function string er last index ke output a dei.
    cout << s.front() << endl;       // Output: I --> front() function string er 1st index ke output a dei.

    return 0;
}