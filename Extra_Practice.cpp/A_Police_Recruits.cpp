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
    int ans = 0;
    int police = 0;
    for (int i = 0; i < n; i++)
    {
        if (a[i] != -1)
        {
            police += a[i];
        }
        else
        {
            if (police > 0)
            {
                police--;
            }
            else
            {
                ans++;
            }
        }
    }
    cout << ans << endl;
    return 0;
}