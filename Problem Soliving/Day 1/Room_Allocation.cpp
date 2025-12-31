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

        int total_room = 0;

        float members[n];
        for (int i = 0; i < n; i++)
        {
            cin >> members[i];
        }

        for (int i = 0; i < n; i++)
        {
            float room = ceil(members[i] / 2);
            total_room += room;
        }
        cout << total_room << endl;
    }

    return 0;
}