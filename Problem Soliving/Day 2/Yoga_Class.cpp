#include <bits/stdc++.h>
using namespace std;

int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        int time;
        double s1, s2;
        cin >> time >> s1 >> s2;

        if (s1 > (s2 / 2))
        {
            cout << time * s1 << endl;
        }
        else
        {
            if (time % 2 == 0)
            {
                cout << (time / 2) * s2 << endl;
            }
            else
            {
                cout << (((time - 1) / 2) * s2) + s1 << endl;
            }
        }
    }

    return 0;
}