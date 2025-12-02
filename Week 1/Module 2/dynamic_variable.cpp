#include <bits/stdc++.h>
using namespace std;

int main()
{

    // static variable declare in Stack memory --> Memory te fixed akta memory size store kore rakhe. Aikhane int type er x variable ta 4 byte er akta memory dokhol kortese Stack memory te.
    int x = 10;

    // Dynamic variable declare in Heap memory --> Dynamic variable declare korar jonno new keywrd use korte hoi. Syntax: new dataType; Ex: new int --> ai line er meaning holo int type er akta dynamic variable declare hobe. Jeita Heap memory te 4 byte memory dokhol korbe. Ar aita oi memory er address ta return kore. Tai sei address *p namer pointer variable er moddhe store koresi. Jeheto memory er address store kortesi, tai variable namer age * symbol diasi. Jake pointer variable bole.
    int *p = new int;
    *p = 100; // Aikhane pointer variable ke direference kortesi. I mean p variable er age * deiasi. Mane oi variable er location a jasse age. Tarpor oi location a jei value silo, take replace kore new akta value 100 store kortese.

    cout << *p << endl; // Similarly aikhanew *p diasi. Mane p er address a jabe, tarpor * dewer fole, oi address er value take get korbe output diba.

    return 0;
}