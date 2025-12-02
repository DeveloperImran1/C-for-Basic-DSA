#include <bits/stdc++.h>
using namespace std;

int main()
{
    // ------------------- Part 1
    // int x = 10;
    // int *y = new int;
    // *y = 20;
    // // delete y;   // aivabe delete keyword dara kono dynamic variable ba array ke delete kora jai. But static variable or array ke delet kora jaina.

    // cout << x << endl;
    // cout << *y << endl;

    // ------------------- Part 2
    // int a[3];
    // for (int i = 0; i < 3; i++)
    // {
    //     cin >> a[i];
    // }

    // // akhond jodi a array er moddhe aro 2 ta element add korte hoi, add korte parbona. Karon a holo static array. New kono value set korte hole, aro akta array nita hobe 3+2 = 5 size er. Tarpor a array er element gulo b array te copy kore rakhte hobe. Tarpor new 2 ta value add korte hobe.
    // int b[5];
    // for (int i = 0; i < 3; i++)
    // {
    //     b[i] = a[i];
    // }
    // b[3] = 4;
    // b[4] = 5;
    // for (int i = 0; i < 5; i++)
    // {
    //     cout << b[i] << " ";
    // }

    // ------------------- Part 3
    int *a = new int[3];
    for (int i = 0; i < 3; i++)
    {
        cin >> a[i];
    }

    int *b = new int[5];
    for (int i = 0; i < 3; i++)
    {
        b[i] = a[i];
    }
    b[3] = 4;
    b[4] = 5;

    delete[] a; // a array er all value b te copy koresi. so akhon a array ke delete kore dibo. array ta dynamic array howai delete kora jabe. Static array hole delete kora jetona. Ar amra jani kono akta varialb ke delete korar jonno delete variableName; dilai hoto. But kono array variable ke delete korar jonno delete[] array_name; dita hoi.
    for (int i = 0; i < 5; i++)
    {
        cout << b[i] << " ";
    }

    return 0;
}