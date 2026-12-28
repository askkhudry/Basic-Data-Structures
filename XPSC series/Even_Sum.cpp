#include <bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        int n;
        cin >> n;
        vector<int> a(n);
        int sum = 0;
        for (int i = 0; i < n; i++)
        {
            cin >> a[i];
            sum += a[i];
        }
        bool even = false;
        for (int i = 0; i < n; i++)
        {
            int val = sum - a[i];
            if (val % 2 == 0)
            {
                even = true;
                break;
            }
        }
        cout << ((even) ? "YES\n" : "NO\n");
    }
    return 0;
}