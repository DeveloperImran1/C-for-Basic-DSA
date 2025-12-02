#include <bits/stdc++.h>
using namespace std;

int main()
{
    string s = "Hi Bangladesh";
    cout << s.length() << endl;   // string er length ta output a dei.
    cout << s.max_size() << endl; // string data type highest koto length er string nita parbe. Aita computer to computer vary kore. Tobe most of the time 10^5 or 10^6 length hoia thake.

    cout << s.capacity() << endl; // Output: 15 --> kono akta string a current joto gulo carecter ase, seita dynamicaly calculate kore output a bole, tar capacity koto. Jokhon string er length besi hoi, tokhon capacity dynamicaly bare.

    // s.clear(); // string er moddhe jei sentence or word ase, seigulo ke remove kore empty string a convert kore.

    cout << s.empty() << endl; // Output: 0 or 1 return korbe. String empty hole 1 return kore, ar length 0 er besi hole 0 return korbe.

    // s.resize(4); // string er 0 number index theke 4 ta cherecter ke niba. Baki sob charecter remove kore diba.
    // s.resize(18); // string er 0 number index theke 18 ta cherecter ke niba. But amar string 14 length er howai baki 5 ta value te null or gurbage value chole asbe.

    s.resize(18, 'x'); // 2nd perameter a jei value dibo, seita null er poriborte use hobe.
    cout << s << endl;

    return 0;
}