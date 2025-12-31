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
        int runs[n];
        for (int i = 0; i < n; i++)
        {
            cin >> runs[i];
        }

        int max_run = INT_MIN;
        for (int i = 0; i < n; i++)
        {
            max_run = max(max_run, runs[i]);
        }
        cout << max_run << endl;
    }

    return 0;
}