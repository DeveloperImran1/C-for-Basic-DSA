#include <bits/stdc++.h>
using namespace std;

int main()
{
    int n;
    cin >> n;

    // a array declare and set input
    int *a = new int[n];
    for (int i = 0; i < n; i++)
    {
        cin >> a[i];
    }

    // b array size input
    int m;
    cin >> m;

    // b array declare and set input
    int *b = new int[m];
    for (int i = 0; i < n; i++)
    {
        b[i] = a[i];
    }

    // n er theke besi jei element gulo ase, taderke input nia value set kortesi.
    for (int i = n; i < m; i++)
    {
        cin >> b[i];
    }

    delete[] a; // a array ke delete korlam.

    // b array ke print kortesi.
    for (int i = 0; i < m; i++)
    {
        cout << b[i] << " ";
    }
    return 0;
}