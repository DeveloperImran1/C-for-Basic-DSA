#include <bits/stdc++.h>
using namespace std;

int main()
{
    int a[5] = {1, 2, 3, 4, 5};

    // reverse er 1st perameter a array er 1st index, and 2nd perameter a last index or jei index porjonto reverse korte chasse tar porer index ta.
    reverse(a, a + 5);

    for (int i = 0; i < 5; i++)
    {
        cout << a[i] << " ";
    }

    cout << endl;

    string s = "Hellow world";
    reverse(s.begin(), s.end());
    cout << s;

    return 0;
}