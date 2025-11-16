#include <iostream>
using namespace std;

int main()
{

    int n;
    cin >> n;

    switch (n % 2)
    {
    case 0: // aikhane n%2 korle, jei vale hoi. Sei value ta jodi 0 hoi, tahole ai block a dhokbe. aivabe chole if(n%2 == 0)
        cout << "Even\n";
        break;
    case 1:
        cout << "Odd\n";
        break;
    }
    return 0;
}