#include <bits/stdc++.h>
using namespace std;

int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        int n, c;
        cin >> n >> c;

        int arr[n];
        for (int i = 0; i < n; i++)
        {
            cin >> arr[i];
        }

        double total_watter = 0;
        for (int i = 0; i < n; i++)
        {
            total_watter += arr[i];
        }

        cout << ceil(total_watter / c) << endl;
    }

    return 0;
}