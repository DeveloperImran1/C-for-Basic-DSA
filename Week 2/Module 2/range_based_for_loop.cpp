#include <bits/stdc++.h>
using namespace std;

int main()
{
    string s = "Hellow world";

    // for loop use kore string er every charecter ke access
    // for (int i = 0; s[i] != '\0'; i++)
    // {
    //     cout << s[i] << endl;
    // }

    // Range based for loop. Aikhane s string theke every loop a akta kore charecter c variable er moddhe ase. Aikhane s er every element er data type jeita hobe, sei type er variable declare korte hobe. Ex: char c
    for (char c : s)
    {
        cout << c << endl;
    }

    return 0;
}