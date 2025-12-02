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

    // sorting using built in funciton
    // ascending order a sort korar jonno sort(array_name + start_index, array_name+last_index); aikhane last_index hisabe jei index dibo, tar ager index porjonto element guloke sort korbe.
    sort(a + 0, a + n); // ascending --> output: 10 15 20 30 40

    // descengin order a sort koarar jonno sort() er 3rd perameter a greater<int>() aita add korte hobe.
    // sort(a, a + n, greater<int>()); // descending --> output: 40 30 20 15 10

    for (int i = 0; i < n; i++)
    {
        cout << a[i] << " ";
    }

    return 0;
}