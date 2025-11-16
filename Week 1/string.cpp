// #include <iostream>
// using namespace std;

// int main()
// {
//     char name[20];
//     // cin >> name; // C language scanf() er maddhome input newer kaj ta C++ a cin er maddhome kora hoi. Amra jani scanf() kono akta string er moddhe jodi space thake, tahole space er por string ke ar input nita parena. Similarly cin oo kono akta string er moddhe space paile, pore ar input nita parena.

//     // C++ a space soho string ke input nita fgets(variableName, charecter numbers, stdin) use kora hoto. Similarly C++ a cin.getline(stringName, charecter number); bole dita hoi.
//     cin.getline(name, 20);

//     cout << name; // output: imran islam
// }

// // Ex 2:
// #include <iostream>
// using namespace std;

// int main()
// {
//     // input:
//     // 5
//     // imran islam

//     int n;
//     cin >> n;

//     cin.ignore(); // ai method akta input ke skip korbe. Mane n er por enter ke input na nia skip korbe.

//     char name[20];
//     cin.getline(name, 20);

//     // aikhane output: 5 astece. karon 1st a n er value input newer pore, amra enter mate nicher line a asci. Tarpor name ta input diasi. So amar code 1st a n er moddhe number ta store kortese. Tarpor enter mare niche aici, seita name variable er moddhe store kortese. Jar fole tarpore name ta input a dewa hoisa seita store korte passena. Ai problem ta fgets() ew hoto. Ai problem solve korar jonno jokhon enter dia niche asbo, sei jaigai cin.ignore(); method ta use korte hobe. ai method 1 ta input ke ignore kore.
//     cout << n << endl
//          << name;
// }

// Ex 3:
#include <iostream>
using namespace std;

int main()
{
    int n;
    cin >> n;

    string name;
    cin >> name;

    cout << n << endl
         << name;
}
