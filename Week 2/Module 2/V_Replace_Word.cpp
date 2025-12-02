

#include <bits/stdc++.h>
using namespace std;

int main()
{
    string s;
    cin >> s;

    for (int i = 0; i < s.length(); i++)
    {

        string new_str = s.substr(i, 5);
        if (new_str == "EGYPT")
        {
            s.replace(i, 5, " ");
        }
    }
    cout << s << endl;

    return 0;
}