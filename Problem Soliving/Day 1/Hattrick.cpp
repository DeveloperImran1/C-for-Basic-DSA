#include <bits/stdc++.h>
using namespace std;

int main()
{
    int t;
    cin >> t;

    while (t--)
    {

        int is_hatrick = 0;

        char runs[6];
        for (int i = 0; i < 6; i++)
        {
            cin >> runs[i];
        }
        for (int i = 0; i < 6; i++)
        {
            if (runs[i] == 'W' && runs[i + 1] == 'W' && runs[i + 2] == 'W')
            {
                is_hatrick = 1;
            }
        }

        is_hatrick ? cout << "YES" << endl : cout << "NO" << endl;
    }

    return 0;
}