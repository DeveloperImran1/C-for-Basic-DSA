#include <bits/stdc++.h>
using namespace std;

int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        int n, x;
        cin >> n >> x;

        int arr[n];
        for (int i = 0; i < n; i++)
        {
            cin >> arr[i];
        }
        int waste = INT_MAX;
        for (int i = 0; i < n; i++)
        {
            if (arr[i] >= x)
            {
                int result = arr[i] % x;
                waste = min(waste, result);
            }
        }

        waste == INT_MAX ? cout << -1 << endl : cout << waste << endl;
    }

    return 0;
}