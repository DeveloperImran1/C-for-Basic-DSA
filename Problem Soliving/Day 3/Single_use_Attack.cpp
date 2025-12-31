#include <bits/stdc++.h>
using namespace std;

int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        int h, x, y;
        cin >> h >> x >> y;

        // without special
        int result_without_special = 0;
        int count_without_special = 0;
        while (true)
        {
            if (result_without_special >= h)
            {
                break;
            }

            result_without_special += x;
            count_without_special++;
        }

        // with special
        int result_with_special = y;
        int count_with_special = 1;
        while (true)
        {
            if (result_with_special >= h)
            {
                break;
            }

            result_with_special += x;
            count_with_special++;
        }

        cout << min(count_with_special, count_without_special) << endl;
    }

    return 0;
}