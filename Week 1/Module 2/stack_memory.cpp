#include <bits/stdc++.h>
using namespace std;

int *p; // ai p variable er moddhe onno akta variable er address ke store kore rakhbo, tai p ke pointer variable hisabe newa hoiase. Jar fole p er age * symboll diasi.

void fun()
{
    int x = 10;
    p = &x;                                 // &x mane holo x variable er memory address. p pointer variable er moddhe x variable er address ke store kortesi.
    cout << "fun er moddhe " << *p << endl; // Output: 10  --> pointer variable a address store ase. sei address er value dekhar jonno variable er age * symboll use kora hoi.
}

int main()
{

    fun();
    cout << "main er moddhe " << *p << endl; // Output: 0  --> p variable a thaka address ke print korle output 0 asbe. Karon oi address delete hoia gese memory theke. fun() exiucute hower pore. But windows a maje maje sathe sathe delete korena. But online compiler a thiki delete kore diba.

    return 0;
}