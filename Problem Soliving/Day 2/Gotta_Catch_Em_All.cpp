#include <bits/stdc++.h>
using namespace std;

int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        int n, x, y;
        cin >> n >> x >> y;

        int arr[n];
        for (int i = 0; i < n; i++)
        {
            cin >> arr[i];
        }

        int total_amount = 0;
        for (int i = 0; i < n; i++)
        {
            int amount_using_normal_ball = arr[i] * x;
            if (amount_using_normal_ball < y)
            {
                total_amount += amount_using_normal_ball;
            }
            else
            {
                total_amount += y;
            }
        }
        cout << total_amount << endl;
    }

    return 0;
}