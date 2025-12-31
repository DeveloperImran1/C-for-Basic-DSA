#include <bits/stdc++.h>
using namespace std;

int func(int total_chocklet, int current_chocklet)
{

    total_chocklet += current_chocklet / 3;
    current_chocklet = current_chocklet / 3;

    if (!current_chocklet)
    {
        return total_chocklet;
    }
    func(total_chocklet, current_chocklet);
}

int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        int tk;
        cin >> tk;

        int total_chocklet = tk / 5;
        int current_chocklet = total_chocklet;

        int result = func(total_chocklet, current_chocklet);
        // while (current_chocklet)
        // {
        //     total_chocklet += current_chocklet / 3;
        //     current_chocklet = current_chocklet / 3;
        // }

        cout << result << endl;
    }

    return 0;
}