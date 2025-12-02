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

        string s;
        cin >> s;

        int total_balon = 0;
        for (int i = 0; i < n; i++)
        {
            if (i == 0)
            {
                total_balon += 2;
                continue;
            }

            string is_exist = "no";
            for (int j = 0; j < i; j++)
            {
                if (s[i] == s[j])
                {
                    is_exist = "yes";
                }
            }

            if (is_exist == "yes")
            {
                total_balon += 1;
            }
            else
            {
                total_balon += 2;
            }
        }
        cout << total_balon << endl;
    }

    return 0;
}