#include <bits/stdc++.h>
using namespace std;

int main()
{
    string s = "Imran";
    string s2 = "Hasan";
    // s += s2; // Output: ImranHasan --> 2ta string ke concat kore dissa. Jeita amra strcpy(s, s2); aivabe kortam char array er khtre.
    // s.append(s2); //  Output: ImranHasan --> s2 string ke s er sathe concat kore.

    // s += 'A';      // Output: ImranA
    // s += "Bangla"; // Output: ImranBangla
    // s.push_back('C'); // Output: ImranC  --> push_back() er moddhe single charecter dita hobe. String dewa jabena.

    // s[1] = 'k'; // Output: Ikran
    // s[5] = 'k'; // Output: Ikran  --> s string er length 5, mane last index 4. So amra aikhane 5 number index ke replace kore new value set kortesi. Jeita posible noi, karon aikhane 5 number index neii e. So aivabe string er memory size ke expand kora jaina. But uporer push_back or += aivabe string er size expand kora jai, so add hoi.

    // s.pop_back(); // Output: Imra --> string er last theke akta charecter ke remove kore.

    // s = "Raju"; // Output: Raju --> string ke reassign kore new value set korlam.
    // s.assign("Raju"); // Output: Raju --> assign() function er maddhome string ke s string ke reassign kore new value set korlam.

    string s3 = "Hello World";
    // s3.erase(3);    // Output: Hel --> erase() function er moddhe jei index dei, sei index theke laster all index ke remove kore dei.
    // s3.erase(3, 2); // Output: Hel World --> erase() function er moddhe 2ta perameter dila, 1st perameter dara bujhai koto number index theke delete kora suro korbe, ar 2nd perameter dara bujhai koita index ke remove korbe.

    // s3.replace(6, 5, "Bangladesh"); // Output: Hello Bangladesh --> replace(koto number index theke delete kora suro korbo, koita index ke remove korbo, delete kora index a ki bosabo); Jodi kono index delete na korte chai, tahole s3.replace(6, 0, "Bangladesh");

    s3.insert(5, "Imraner"); // Output: HelloImraner World --> aikhane insert() fixed akta index a new value set kore dei. insert(kon index a new value set korbo, new_string);
    cout << s3 << endl;

    return 0;
}