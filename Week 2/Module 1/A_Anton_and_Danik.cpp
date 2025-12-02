#include <bits/stdc++.h>
using namespace std;

int main()
{
    int t;
    cin >> t;
    string result;
    cin >> result;
    int a = 0, d = 0;

    for (int i = 0; i < t; i++)
    {
        if (result[i] == 'A')
        {
            a++;
        }
        else if (result[i] == 'D')
        {
            d++;
        }
    }

    if (a > d)
    {
        cout << "Anton";
    }
    else if (d > a)
    {
        cout << "Danik";
    }
    else
    {
        cout << "Friendship";
    }

    return 0;
}