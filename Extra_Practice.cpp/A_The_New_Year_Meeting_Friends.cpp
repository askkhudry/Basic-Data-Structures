#include <bits/stdc++.h>
using namespace std;
int main()
{
    int a[3];
    for (int i = 0; i < 3; i++)
    {
        cin >> a[i];
    }
    sort(a, a + 3);
    // for (int i = 0; i < 3; i++)
    // {
    //     cout << a[i] << " ";
    // }
    int sum = (a[2] - a[1]) + (a[1] - a[0]);
    cout << sum << endl;
    return 0;
}