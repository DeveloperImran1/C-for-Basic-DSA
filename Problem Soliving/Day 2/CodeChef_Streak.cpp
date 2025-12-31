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

        int streak1[n];
        int streak2[n];

        for (int i = 0; i < n; i++)
        {
            cin >> streak1[i];
        }
        for (int i = 0; i < n; i++)
        {
            cin >> streak2[i];
        }

        // om streak count
        int om_streak = 0;
        int om_streak_temp = 0;

        for (int i = 0; i < n; i++)
        {
            if (streak1[i] == 0)
            {
                om_streak_temp = max(om_streak, om_streak_temp);
                om_streak = 0;
            }
            else
            {
                om_streak++;
                om_streak_temp = max(om_streak, om_streak_temp);
            }
        }

        // Addy streak count
        int addy_streak = 0;
        int addy_streak_temp = 0;

        for (int i = 0; i < n; i++)
        {
            if (streak2[i] == 0)
            {
                addy_streak_temp = max(addy_streak, addy_streak_temp);
                addy_streak = 0;
            }
            else
            {
                addy_streak++;
                addy_streak_temp = max(addy_streak, addy_streak_temp);
            }
        }

        if (om_streak_temp > addy_streak_temp)
        {
            cout << "Om" << endl;
        }
        else if (om_streak_temp < addy_streak_temp)
        {
            cout << "Addy" << endl;
        }
        else
        {
            cout << "Draw" << endl;
        }
    }

    return 0;
}