#include <bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    cin >> n;
    vector<int> a(n);
    for (int i = 0; i < n; i++)
    {
        cin >> a[i];
    }
    int k;
    cin >> k;

    for (int i = 0; i < n; i++)
    {
        if (a[i] == k)
        {
            cout << "-1" << endl;
            return 0;
        }
    }

    int ans = 0;

    for (int j = 0; j < k; j++)
    {
        int flag = 1;
        for (int i = 0; i < n; i++)
        {
            if (a[i] == j)
            {
                flag = 0;
                break;
            }
        }
        if (flag)
        {
            ans++;
        }
    }

    cout << ans << endl;
    return 0;
}