#include <bits/stdc++.h>
using namespace std;

int main()
{
    string a, b;
    getline(cin, a);
    cin >> b;

    stringstream single_word(a);

    string word;
    int count = 0;
    while (single_word >> word)
    {
        if (word == b)
        {
            count++;
        }
    }
    cout << count;

    return 0;
}