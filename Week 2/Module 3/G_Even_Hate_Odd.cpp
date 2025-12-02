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

        int a[n];

        for (int i = 0; i < n; i++)
        {
            cin >> a[i];
        }

        int even = 0;
        int odd = 0;
        for (int i = 0; i < n; i++)
        {
            a[i] % 2 == 0 ? even++ : odd++;
        }

        // n odd hole all time -1 result.
        if (n % 2 == 1)
        {
            cout << -1 << endl;
            continue;
        }

        int half = n / 2;
        cout << abs(half - even) << endl;
    }

    return 0;
}