#include <bits/stdc++.h>
using namespace std;

// age amra sudho int or char variable ke return koresi. But kono akta array ke return korar jonno int*  --> aita dita hoi. Karon akta array ke return korar somoi oi array er address ta return kortesi. So address ta ke pointer type variable hisabe return korte hobe.
int *fun()
{
    // int a[5]; // Statick array. Jar fole ai array er address return kortesi. But main() function er moddhe ar oi address er array ke pawa jassena. statick howai fun() exicute hower pore delete hoia jasse memory theke.

    int *a = new int[5]; // dynamic array howai, function exicute hower porew ai location a array er value gulo store thakbe.

    for (int i = 0; i < 5; i++)
    {
        cin >> a[i];
    }
    return a; // aikhane array er address ta return hobe. so function declare kora somoi int* use koresi. Karon address ke pointer variable hisabe return korte hobe.
}

int main()
{
    int *x = fun(); // fun() function ta return hisabe akta array er location return kortese. Tai sei address ke pointer variable er moddhe store korte hobe.

    for (int i = 0; i < 5; i++)
    {
        cout << x[i] << " ";
    }
    return 0;
}