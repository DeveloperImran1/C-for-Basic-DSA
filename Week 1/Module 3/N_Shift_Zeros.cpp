#include <bits/stdc++.h>
using namespace std;

int main()
{
    int n;
    cin >> n;

    int a[n];
    for (int i = 0; i < n; i++)
    {
        cin >> a[i];
    }

    int new_arr[n] = {0};
    for (int i = 0, j = 0; i < n; i++)
    {
        if (a[i] > 0)
        {
            new_arr[j] = a[i];
            j++;
        }
    }

    for (int i = 0; i < n; i++)
    {
        cout << new_arr[i] << " ";
    }

    return 0;
}