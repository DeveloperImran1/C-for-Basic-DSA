// #include <bits/stdc++.h>
// using namespace std;

// int main()
// {
//     int n;
//     cin >> n;

//     int a[n];
//     for (int i = 0; i < n; i++)
//     {
//         cin >> a[i];
//     }

//     // Ascending order create and print
//     int asc_arr[n];
//     for (int i = 0; i < n; i++)
//     {
//         asc_arr[i] = a[i];
//     }

//     for (int i = 0; i < n; i++)
//     {
//         for (int j = i + 1; j < n; j++)
//         {
//             if (asc_arr[i] > asc_arr[j])
//             {
//                 swap(asc_arr[i], asc_arr[j]);
//             }
//         }
//     }

//     for (int i = 0; i < n; i++)
//     {
//         cout << asc_arr[i] << " ";
//     }
//     cout << endl;

//     // Descending order create and print
//     int desc_arr[n];
//     for (int i = 0; i < n; i++)
//     {
//         desc_arr[i] = a[i];
//     }

//     for (int i = 0; i < n; i++)
//     {
//         for (int j = i + 1; j < n; j++)
//         {
//             if (desc_arr[i] < desc_arr[j])
//             {
//                 swap(desc_arr[i], desc_arr[j]);
//             }
//         }
//     }

//     for (int i = 0; i < n; i++)
//     {
//         cout << desc_arr[i] << " ";
//     }

//     return 0;
// }

// ------------------>

#include <bits/stdc++.h>
using namespace std;

int main()
{
    int n;
    cin >> n;

    int a[n];
    for (int i = 0; i < n; i++)
    {
        cin >> a[i];
    }

    // Ascending order create and print
    // int asc_arr[n];
    // for (int i = 0; i < n; i++)
    // {
    //     asc_arr[i] = a[i];
    // }

    for (int i = 0; i < n; i++)
    {
        for (int j = i + 1; j < n; j++)
        {
            if (a[i] > a[j])
            {
                swap(a[i], a[j]);
            }
        }
    }

    for (int i = 0; i < n; i++)
    {
        cout << a[i] << " ";
    }
    cout << endl;

    // Descending order create and print
    // int desc_arr[n];
    // for (int i = 0; i < n; i++)
    // {
    //     desc_arr[i] = a[i];
    // }

    for (int i = 0; i < n; i++)
    {
        for (int j = i + 1; j < n; j++)
        {
            if (a[i] < a[j])
            {
                swap(a[i], a[j]);
            }
        }
    }

    for (int i = 0; i < n; i++)
    {
        cout << a[i] << " ";
    }

    return 0;
}