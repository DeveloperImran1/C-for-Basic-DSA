#include <bits/stdc++.h>
using namespace std;

int main()
{
    string s = "Hello World";
    cout << *s.begin() << endl; // Output: H --> aikhane s.begin() er age * dia direference kora hoiase, karon begin() method ta string er 0 number index ke point kore. Ja string er 0 number index address ke get kore. tai * dia dereference kore value ta print kortesi.

    cout << *(s.end() - 1) << endl; // Output: d --> aikhane end() function straing er last_index +1 ke point kore. Jar fole last index print korar jonno -1 korte hoiase.

    // for loop dia aivabe akta string ke iterate kore thaki.
    // for (int i = 0; i < s.size(); i++)
    // {
    //     cout << s[i] << endl;
    // }

    // Iterator dia, akta string ke iterate korar syntax holo:
    // for (string::iterator iterator_name = string_name.begin(); iterator_name < string_name.end(); iterator_name++)
    // {
    //     cout << *iterator_name << endl;
    // }

    // iterator example:
    // for (string::iterator ita = s.begin(); ita < s.end(); ita++)
    // {
    //     cout << *ita << endl; // aikhane ita er age * dewer karon holo, iterator akta string er akta address ke point kore. Jeita ke dereference korte hobe.
    // }

    // C++ er 11 version er porer version gulote string::iterator aita alternative auto use korte pari. Tahole automatic datatype dhore niba.
    for (auto ita = s.begin(); ita < s.end(); ita++)
    {
        cout << *ita << endl; // aikhane ita er age * dewer karon holo, iterator akta string er akta address ke point kore. Jeita ke dereference korte hobe.
    }

    return 0;
}