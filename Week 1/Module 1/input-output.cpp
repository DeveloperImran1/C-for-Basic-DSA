#include <iostream>
using namespace std;

int main()
{
    // int x;
    // scanf("%d", &x); // C language a aivabe input nia variable a  value set kortam.
    // std::cin >> x; // C++ a cin command use kora hoi. Jeita std namespace theke ase. ar input newer ai cin er pore getter then symboll dita hoi. Ar output ber korar somoi cout a less then symboll use kortam. [C++ a kono format specefire nei.]

    // std::cout << x << std::endl;  // aikhane bivinno jaigai std:: aita likhte hosse. Aita bar bar jeno na, likha lage. Tar jonno --> using namespace std --> aita top a likhte hobe. jeikhane import kori header file. Tahole std:: ai part jeikhane jeikhane likhtam seita likha lagbena.

    // cin >> x;          // input nissi
    // cout << x << endl; // output print kortesi.

    // Multiple variable input and output
    // int a;
    // float b;
    // char c;

    // cin >> a >> b >> c;
    // cout << a << " " << b << endl
    //      << c << endl;

    // C language a aivabe ASCII value ber kortam.
    // char x = 'N';
    // printf("%d", x);  // N er ascii value 78

    // C++ a ascii value print korar way holo:
    char x = 'M';
    int ascii = x;         // x er value ke int a convert kore, tarpor print korbo.
    cout << ascii << endl; // Output: 77

    // ASCII value print korar kajta type casting korew korte pari.
    char y = 'N';
    cout << (int)y << endl; // Output: 78

    int z = 68;
    cout << (char)z << endl; // Output: D

    return 0;
}