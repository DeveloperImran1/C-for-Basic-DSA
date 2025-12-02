#include <bits/stdc++.h>
using namespace std;

int main()
{
    string s;
    getline(cin, s);

    string word;
    stringstream ss(s);

    int isYes = 0;
    while (ss >> word)
    {
        if (word == "Jessica")
        {
            isYes = 1;
            break;
        }
    }

    if (isYes)
    {
        cout << "YES";
    }
    else
    {
        cout << "NO";
    }
    return 0;
}