#include <bits/stdc++.h>
using namespace std;

int main()
{
    int t;
    cin >> t;

    for (int i = 0; i < t; i++)
    {
        int n, s;
        cin >> n >> s;

        int myArr[1000];
        for (int j = 0; j < n; j++)
        {
            cin >> myArr[j];
        }

        int flag = 0;
        for (int j = 0; j < n - 2; j++)
        {
            for (int k = j + 1; k < n - 1; k++)
            {

                for (int l = k + 1; l < n; l++)
                {

                    // cout << j << " " << k << " " << l << " ";
                    if (myArr[j] + myArr[k] + myArr[l] == s)
                    {
                        // cout << myArr[j] << " " << myArr[k] << " " << myArr[l] << " ";
                        flag = 1;
                        break;
                    }
                }

                if (flag == 1)
                {
                    break;
                }
            }

            if (flag == 1)
            {
                break;
            }
        }

        if (flag == 0)
        {
            cout << "NO";
        }
        else
        {
            cout << "YES";
        }
        cout << endl;
    }

    return 0;
}