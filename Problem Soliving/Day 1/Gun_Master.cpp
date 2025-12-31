#include <bits/stdc++.h>
using namespace std;

int main()
{
    int t;
    cin >> t;

    while (t--)
    {

        int n, min_distance;
        cin >> n >> min_distance;

        string current_gun = "close_range";
        int count = 0;

        int d[n];
        for (int i = 0; i < n; i++)
        {
            cin >> d[i];
        }

        for (int i = 0; i < n; i++)
        {

            if (d[i] > min_distance && current_gun == "close_range")
            {

                current_gun = "long_range";
                count++;
            }
            else if (d[i] <= min_distance && current_gun == "long_range")
            {
                current_gun = "close_range";
                count++;
            }
        }

        cout << count << endl;
    }

    return 0;
}