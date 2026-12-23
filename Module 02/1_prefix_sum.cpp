#include <bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    cin >> n;
    int a[n + 1];
    for (int i = 1; i <= n; i++)
    {
        cin >> a[i];
    }

    long long fre[n + 1];
    fre[1] = a[1];
    for (int i = 2; i <= n; i++)
    {
        fre[i] = fre[i - 1] + a[i];
    }

    for (int i = 1; i <= n; i++)
    {
        cout << fre[i] << " ";
    }
    return 0;
}