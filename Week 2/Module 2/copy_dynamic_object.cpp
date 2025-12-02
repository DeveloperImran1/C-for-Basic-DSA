#include <bits/stdc++.h>
using namespace std;

class Cricketer
{
public:
    string country;
    int jursey;

    Cricketer(string country, int jursey)
    {
        this->country = country;
        this->jursey = jursey;
    }
};

int main()
{
    Cricketer *imran = new Cricketer("Bangladesh", 17);
    Cricketer *raju = new Cricketer("Thiland", 100);

    // copy imran object to raju object. Aivabe object ke copy korle imran er reference ba address ta raju er moddhe thaktese, value noi. So jokhon imran object ke delete kortesi, tokhon imran er address tao delete hosse. Jar fole Segmentation fault error asbe.
    // raju = imran;

    // aikhane imran er address ke direference kore main object ta nissi. Tarpor raju object er address ta dereference kore raju er moddhe set kortesi. Jar fole pass by value hosse. So imran object ke delete korlew raju er upor kono effect porbena.
    *raju = *imran;

    // Or aivabe value ke acess kore set korte hobe.
    // raju->country = imran->country;
    // raju->jursey = imran->jursey;

    // delete imran object.
    delete imran;

    cout << raju->country << " " << raju->jursey << endl; // Output: Segmentation fault error.
    return 0;
}