#include <bits/stdc++.h>
using namespace std;

int main()
{
    int t;
    cin >> t;

    while (t--)
    {
        string s, x;
        cin >> s >> x;

        int len_of_x = x.length();
        for (int i = 0; i < s.length(); i++)
        {
            string fixed_part = s.substr(i, len_of_x);
            if (fixed_part == x)
            {
                s.replace(i, len_of_x, "#");
            }
        }
        cout << s << endl;
    }

    return 0;
}