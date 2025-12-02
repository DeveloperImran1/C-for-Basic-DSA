#include <bits/stdc++.h>
using namespace std;

int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        string number;
        cin >> number;

        int first_sum = 0;
        int last_sum = 0;
        for (int i = 0; i < 3; i++)
        {
            int current_num = number[i] - 48;
            first_sum += current_num;
        }
        for (int i = number.length() - 1; i > number.length() - 4; i--)
        {
            int current_num = number[i] - 48;
            last_sum += current_num;
        }

        if (first_sum == last_sum)
        {
            cout << "YES" << endl;
        }
        else
        {
            cout << "NO" << endl;
        }
    }

    return 0;
}