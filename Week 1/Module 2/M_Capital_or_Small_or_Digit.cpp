#include <bits/stdc++.h>
using namespace std;

int main()
{
    char x;
    cin >> x;

    int ascii_val = x;

    if (ascii_val > 47 && ascii_val < 58)
    {
        cout << "IS DIGIT";
    }
    else
    {
        cout << "ALPHA" << endl;
        if (ascii_val > 64 && ascii_val < 91)
        {
            cout << "IS CAPITAL" << endl;
        }
        else if (ascii_val > 96 && ascii_val < 123)
        {
            cout << "IS SMALL" << endl;
        }
    }

    return 0;
}