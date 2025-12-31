#include <bits/stdc++.h>
using namespace std;

int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        string s;
        cin >> s;
        int s_len = s.length();

        // modify in last
        int count_of_modify_last = 0;
        for (int i = 0, j = s_len - 1; i < j; i++)
        {
            int start_asc = s[i];
            int last_asc = s[j];
            if (start_asc != last_asc)
            {

                count_of_modify_last++;
            }
            else
            {
                j--;
            }
        }

        // modify in first
        int count_of_modify_first = 0;
        for (int i = 0, j = s_len - 1; i < j; j--)
        {
            int start_asc = s[i];
            int last_asc = s[j];
            if (start_asc != last_asc)
            {

                count_of_modify_first++;
            }
            else
            {
                i++;
            }
        }

        cout << min(count_of_modify_last, count_of_modify_first) << endl;
    }

    return 0;
}