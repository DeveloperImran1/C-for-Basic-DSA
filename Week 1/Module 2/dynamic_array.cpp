#include <bits/stdc++.h>
using namespace std;

int main()
{

    // int nums[5];   // Static Array --> static howai array er size barano jabena.

    int *nums = new int[5]; // Dyanmic array --> Dynamic howai array er length barano jai. uporer nums and *nums same kaj ee korbe. So onno kothao ar change nei. Sudho declare korar somoi new dataType[size]; aitake akta pointer variabler moddhe store korte hobe.

    for (int i = 0; i < 5; i++)
    {
        cin >> nums[i];
    }
    for (int i = 0; i < 5; i++)
    {
        cout << nums[i] << " ";
    }

    return 0;
}