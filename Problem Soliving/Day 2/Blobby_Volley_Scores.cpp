#include <bits/stdc++.h>
using namespace std;

int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        int n;
        cin >> n;

        char str[n];
        for (int i = 0; i < n; i++)
        {
            cin >> str[i];
        }

        int a = 0;
        int b = 0;
        char server = 'A';

        for (int i = 0; i < n; i++)
        {
            // cout << a << " " << b << " " << server << endl;
            if (str[i] == 'A' && server == 'A')
            {
                a++;
            }
            else if (str[i] == 'B' && server == 'B')
            {
                b++;
            }

            server = str[i];
        }
        if (t >= 1)
        {
            cout << a << " " << b << endl;
        }
        else
        {
            cout << a << " " << b;
        }
    }

    return 0;
}