#include <bits/stdc++.h>
using namespace std;

int main()
{
    int t;
    cin >> t;

    while (t--)
    {
        string s1, s2;
        cin >> s1 >> s2;

        int min_len = min(s1.length(), s2.length());

        for (int i = 0; i < min_len; i++)
        {
            cout << s1[i];

            cout << s2[i];
        }

        for (int i = min_len; i < s1.length(); i++)
        {
            cout << s1[i];
        }
        for (int i = min_len; i < s2.length(); i++)
        {
            cout << s2[i];
        }

        cout << endl;
    }

    return 0;
}