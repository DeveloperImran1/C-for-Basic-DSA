#include <iostream>
using namespace std;
#include <iomanip>

int main()
{
    double x = 22.45345667;
    // printf("%.3lf", x); // C language a % er por .number dia pointer por length ta controll korte partam. But C++ a format specifier ee nai. Tahole kivabe korbo. Tokhoni ase Seprecesion. Karon C++ a float value er jonno point er por default vabe 4 ta digit print hoi.

    cout << fixed << setprecision(2) << x; // C++ a aivabe fixed, tarpor setprecision(er moddhe number dita hobe. Point er por jei koi digit chassi)

    return 0;
}