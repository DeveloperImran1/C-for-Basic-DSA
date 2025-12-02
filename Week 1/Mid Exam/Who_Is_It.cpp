#include <bits/stdc++.h>
using namespace std;

class Student
{
public:
    int id;
    char name[101];
    char section;
    int mark;
};

int main()
{
    int n;
    cin >> n;

    for (int i = 0; i < n; i++)
    {

        Student std1;
        Student std2;
        Student std3;

        cin >> std1.id >> std1.name >> std1.section >> std1.mark;
        cin >> std2.id >> std2.name >> std2.section >> std2.mark;
        cin >> std3.id >> std3.name >> std3.section >> std3.mark;

        if (std1.mark > std2.mark && std1.mark > std3.mark)
        {
            cout << std1.id << " " << std1.name << " " << std1.section << " " << std1.mark << endl;
        }
        else if (std2.mark > std1.mark && std2.mark > std3.mark)
        {
            cout << std2.id << " " << std2.name << " " << std2.section << " " << std2.mark << endl;
        }
        else if (std3.mark > std1.mark && std3.mark > std2.mark)
        {
            cout << std3.id << " " << std3.name << " " << std3.section << " " << std3.mark << endl;
        }
        //  id matching
        else if (std1.mark == std2.mark)
        {
            cout << std1.id << " " << std1.name << " " << std1.section << " " << std1.mark << endl;
        }
        else if (std1.mark == std3.mark)
        {
            cout << std1.id << " " << std1.name << " " << std1.section << " " << std1.mark << endl;
        }
        else if (std2.mark == std3.mark)
        {
            cout << std2.id << " " << std2.name << " " << std2.section << " " << std2.mark << endl;
        }
        else
        {
            cout << std3.id << " " << std3.name << " " << std3.section << " " << std3.mark << endl;
        }
    }

    return 0;
}