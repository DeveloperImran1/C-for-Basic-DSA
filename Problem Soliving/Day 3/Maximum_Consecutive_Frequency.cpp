#include <bits/stdc++.h>
using namespace std;

int main()
{
    int n;
    cin >> n;

    int nums[n];
    for (int i = 0; i < n; i++)
    {
        cin >> nums[i];
    }

    int index_arr[n] = {0};
    for (int i = 0; i < n; i++)
    {
        index_arr[nums[i]]++;
    }

    int index_arr2[n] = {0};
    for (int i = 0; i < n; i++)
    {
        if (nums[i] == nums[i - 1])
        {

            index_arr2[nums[i]]++;
        }
        else
        {
            index_arr2[nums[i]] = 1;
        }
    }

    for (int i = 0; i < n; i++)
    {
        if (index_arr[i] > index_arr2[i])
        {
            index_arr[i] = index_arr2[i];
        }
    }

    int max_value = INT_MIN;
    int max_value_index = 0;
    for (int i = 0; i < n; i++)
    {
        if (max_value < index_arr[i])
        {
            max_value = index_arr[i];
            max_value_index = i;
        }
    }
    cout << max_value_index << " " << max_value;
    return 0;
}