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

    int min = INT_MAX;
    int min_val_index = 0;

    int max = INT_MIN;
    int max_val_index = 0;

    for (int i = 0; i < n; i++)
    {
        if (min > a[i])
        {
            min = a[i];
            min_val_index = i;
        }

        if (max < a[i])
        {
            max = a[i];
            max_val_index = i;
        }
    }

    swap(a[min_val_index], a[max_val_index]);

    for (int i = 0; i < n; i++)
    {
        cout << a[i] << " ";
    }

    return 0;
}