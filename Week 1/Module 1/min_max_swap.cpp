// #include <iostream>
// #include <algorithm>

// <iosteam>, <algorithm> airokom bivinno kajer jonno bivinno header file ase. Tader ke mone rakha posible na and akta akta kore import korar kaj ta easy korar jonno, sudho 1ta header file ke import korlei hoia jabe. C++ a joto header file ase sobai import hoia jabe.
#include <bits/stdc++.h>

using namespace std;

int main()
{

    int a, b;
    cin >> a >> b;

    // Manualy select small number
    // if (a < b)
    // {
    //     cout << a << endl;
    // }
    // else
    // {
    //     cout << b << endl;
    // }

    // get small and large number using algorithm header file.
    cout << min(a, b) << endl; // Output: 5
    cout << max(a, b) << endl; // Output: 12

    // Ai min(), max() method gulo sudho 2 ta value er moddhe comapre korte pare ta noi. Akadhik value er moddhe compare korte pare. Tobe jokhon 2 tar besi value er moddhe compare korte hobe, tokhon all value ke {} er moddhe rakhte hobe.
    cout << max({a, b, 10, 20, 30, 44, 40}) << endl; // Output: 44

    // Swap --->
    int x, y;
    cin >> x >> y;

    // aikhane amra manualy swap kortesi temp variable er maddhome.
    // int temp = x;
    // x = y;
    // y = temp;
    // cout << x << " " << y << endl;

    // built in method use kore swaping
    swap(x, y);
    cout << x << " " << y << endl;

    return 0;
}