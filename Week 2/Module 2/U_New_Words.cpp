#include <bits/stdc++.h>
using namespace std;

int main()
{
    string s;
    cin >> s;

    int e = 0;
    int g = 0;
    int y = 0;
    int p = 0;
    int t = 0;

    for (char c : s)
    {
        if (c == 'e' || c == 'E')
        {
            e++;
        }
        else if (c == 'g' || c == 'G')
        {
            g++;
        }
        else if (c == 'y' || c == 'Y')
        {
            y++;
        }
        else if (c == 'p' || c == 'P')
        {
            p++;
        }
        else if (c == 't' || c == 'T')
        {
            t++;
        }
    }

    int max_count = max({e, g, y, p, t});
    for (int i = max_count; i >= 0; i--)
    {
        if (e >= i && g >= i && y >= i && p >= i && t >= i)
        {
            cout << i;
            break;
        }
    }

    return 0;
}