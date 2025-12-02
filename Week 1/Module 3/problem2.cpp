#include <bits/stdc++.h>
using namespace std;

class Cricketer
{
public:
    int jersey_no;
    char country[100];
};

int main()
{
    // dhoni object
    Cricketer *dhoni = new Cricketer;
    dhoni->jersey_no = 1;
    char dhoni_country[100] = "Bangladesh";
    strcpy(dhoni->country, dhoni_country);

    cout << dhoni->jersey_no << " " << dhoni->country << endl;

    // kohli object
    Cricketer *kohli = new Cricketer;
    kohli->jersey_no = dhoni->jersey_no;
    strcpy(kohli->country, dhoni->country);

    delete dhoni;

    cout << kohli->jersey_no << " " << kohli->country << endl;

    return 0;
}