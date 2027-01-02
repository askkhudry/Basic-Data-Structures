#include <bits/stdc++.h>
using namespace std;
int main()
{
    int n, k;
    cin >> n >> k;
    vector<int> a(n);
    for (int i = 0; i < n; i++)
    {
        cin >> a[i];
    }
    int ans = 0;
    int val = 5 - k;
    for (int i = 0; i < n; i++)
    {
        if (a[i] <= val)
        {
            ans++;
        }
    }
    cout << ans / 3 << endl;
    return 0;
}