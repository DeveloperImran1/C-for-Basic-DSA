#include <bits/stdc++.h>
using namespace std;

int main()
{
    string s;
    getline(cin, s); // Input: Hello World how are you bangladesh.

    cout << s << endl; // Output: Hello World how are you bangladesh.

    stringstream new_s(s); // Aikhane stringstream holo akta class. Jei class use kore new_s namer akta object create kortesi. Ai class ta constructor er perameter hisabe akta string nei. Jei string er every word ke part by part devide kore.

    string word;   // word namer akta string variable nilam.
    new_s >> word; // new_s object er value ta word variable er moddhe save kortesi. Aikhane new_s object retun korbe oi 1st string er 1st word. Abar new_s ke call korle 2nd word ta return korbe. Aivabe choltei thakbe.
    // cout << word << endl; // Output: Hello
    // cout << word << endl; // Output: World

    // ai same kajke loop chalia korte pari. Aikhane new_s akta array. Tar moddhe main string er all word element akare ase.
    while (new_s >> word)
    {
        cout << word << endl;
    }

    return 0;
}