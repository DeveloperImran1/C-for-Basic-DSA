#include <bits/stdc++.h>
using namespace std;

int main()
{
    int t;
    cin >> t;

    while (t--)
    {
        double n;
        cin >> n;

        double result = ceil(n / 4);
        cout << result << endl;
    }

    return 0;
}