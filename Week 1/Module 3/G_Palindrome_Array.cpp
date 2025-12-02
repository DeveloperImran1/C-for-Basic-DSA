#include <bits/stdc++.h>
using namespace std;

int main()
{
    int n;
    cin >> n;
    int nums[n];
    for (int i = 0; i < n; i++)
    {
        cin >> nums[i];
    }

    int palindrome = 1;
    for (int i = 0, j = n - 1; i < j; i++, j--)
    {
        if (nums[i] != nums[j])
        {
            palindrome = 0;
            cout << "NO";
            break;
        }
    }

    if (palindrome)
    {
        cout << "YES";
    }

    return 0;
}