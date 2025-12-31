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

        int arr[n];
        for (int i = 0; i < n; i++)
        {
            arr[i] = i + 1;
        }

        int count = 0;
        for (int i = 0, j = 1; i < n; i++)
        {
            if (i == 0)
            {
                // cout << 0 << " " << 2 << endl;
                count++;
                if (arr[0] == n || arr[2] == n)
                {
                    break;
                }

                continue;
            }

            count++;
            if (arr[j] == n || arr[(i + 1) * 2] == n)
            {
                break;
            }

            j += 2;
        }

        cout << count << endl;
    }

    return 0;
}