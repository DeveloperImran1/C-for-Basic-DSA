#include <bits/stdc++.h>
using namespace std;

int main()
{
    char str[1000000];

    while (cin.getline(str, 1000000))
    {

        int len = strlen(str);

        // string er ascii array create
        int str_arr[len + 1];
        for (int i = 0; i < len; i++)
        {
            // if (str[i] == '\0')
            // {
            //     break;
            // }

            // cout << str[i];
            int ascii = str[i];
            str_arr[i] = ascii;
        }

        // ascending order create
        for (int i = 0; i < len; i++)
        {
            for (int j = i + 1; j < len; j++)
            {
                if (str_arr[i] > str_arr[j])
                {
                    swap(str_arr[i], str_arr[j]);
                }
            }
        }

        for (int i = 0; i < len; i++)
        {
            if (str_arr[i] == 32)
            {
                continue;
            }
            char current_letter = str_arr[i];
            cout << current_letter;
        }
        cout << endl;
    }

    return 0;
}