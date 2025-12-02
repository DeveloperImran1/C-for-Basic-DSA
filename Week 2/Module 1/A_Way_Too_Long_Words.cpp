#include <bits/stdc++.h>
using namespace std;

int main()
{
    int t;
    cin >> t;
    for (int i = 0; i < t; i++)
    {
        string s;
        cin >> s;

        int string_len = s.length();
        if (string_len > 10)
        {
            cout << s.front() << string_len - 2 << s.back() << endl;
        }
        else
        {

            cout << s << endl;
        }
    }

    return 0;
}