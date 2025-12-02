#include <bits/stdc++.h>
using namespace std;

void print_n_times()
{
    int n;
    char c;
    cin >> n >> c;

    for (int i = 0; i < n; i++)
    {
        cout << c << " ";
    }
}
int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        print_n_times();
        cout << endl;
    }

    return 0;
}