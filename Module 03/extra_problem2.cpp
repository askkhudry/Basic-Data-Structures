#include <bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    cin >> n;
    vector<int> a(n + 1);
    for (int i = 1; i <= n; i++)
    {
        cin >> a[i];
    }

    // sum front
    vector<int> pre1(n + 1);
    int sum = 0;
    for (int i = 1; i <= n; i++)
    {
        sum += a[i];
        pre1[i] = sum;
    }

    // for (int i = 1; i <= n; i++)
    // {
    //     cout << pre1[i] << " ";
    // }
    // cout << endl;

    // sum rev
    vector<int> b(n + 1);
    int j = n;
    for (int i = 1; i <= n; i++)
    {
        b[i] = a[j];
        j--;
    }

    vector<int> pre2(n + 1);
    int sum2 = 0;
    for (int i = 1; i <= n; i++)
    {
        sum2 += b[i];
        pre2[i] = sum2;
    }
    // for (int i = 1; i <= n; i++)
    // {
    //     cout << pre2[i] << " ";
    // }
    // cout << endl;

    // find equilibrium index
    for (int i = 1; i <= n; i++)
    {
        if (pre1[i] == pre2[i])
        {
            cout << i << endl;
            break;
        }
    }
    return 0;
}