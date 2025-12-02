#include <bits/stdc++.h>
using namespace std;

int *p; // akta pointer variable p nilam. Jeitar moddhe sudho onno kono akta variable er address store kora jai.

void fun()
{
    int *x = new int; // new keyword dara heap ba dynamic memory ke access kortesi and int type er akta 4 byete memory ke access kortesi. Jeita x namer pointer variable er moddhe store kortesi.
    *x = 10;          // *x mane holo dynamic memory er akta address. sei address a 10 value set kortesi.
    p = x;            // aikhane p and x 2 tai pointer variable. Tar so p pointer variable er moddhe x pointer variable er value set kore dissi. 2 tai pointer variable howai x er age 8 symboll dita hoini.

    cout << "fun er moddhe " << *p << endl; // Output: 10
}

int main()
{

    fun();
    cout << "main er moddhe " << *p << endl; // Output: 10 --> Jeheto Heap ba dynamic memory te x ke store koresi. Tai fun() exicute hower porew x memory er location delete hobena.

    return 0;
}