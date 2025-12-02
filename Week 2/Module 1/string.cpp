#include <bits/stdc++.h>
using namespace std;

int main()
{
    // Benefit 1: reassign kora jabe. ------------------
    // char name[20] = "Hello"; // String declare and assign
    // name = "gello"; // name string ke re-assign kora jabena. Karon aita char type er array. name variable er new value set korar jonno strcpy(name, "gello"); aivabe use korte hobe.

    // string name = "Hello";
    // name = "Gello";
    // cout << name << endl; // Output: Gello

    // Benefit 2: "==" operator dia direct compare -----------
    char str1[20] = "hello";
    char str2[20] = "hello";

    // char type er 2 ta array ke compare korar jonno strcmp() function use kora lage.
    if (strcmp(str1, str2) == 0)
    {
        // str1 and str2 is same.
    }

    // string data type er data create kora string gulo == operator dia compare kora jai.
    string str3 = "hello";
    string str4 = "hello";
    if (str3 == str4)
    {
        // str3 and str4 is same.
    }

    return 0;
}