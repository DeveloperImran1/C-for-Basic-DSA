#include <bits/stdc++.h>
using namespace std;

int main()
{
    int n;
    cin >> n;

    int nums[n];
    for (int i = 0; i < n; i++)
    {
        cin >> nums[i];
    }

    int mx = INT_MIN;
    for (int i = 0; i < n; i++)
    {
        mx = max(mx, nums[i]);
    }

    cout << mx;

    return 0;
}