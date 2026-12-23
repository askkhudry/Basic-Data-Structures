#include <bits/stdc++.h>
using namespace std;
int main()
{
    int n, q;
    cin >> n >> q;

    vector<int> a(n + 1);
    for (int i = 1; i <= n; i++)
    {
        cin >> a[i];
    }

    vector<long long> pre(n + 1);
    long long sum = 0;
    for (int i = 1; i <= n; i++)
    {
        sum += a[i];
        pre[i] = sum;
    }

    while (q--)
    {
        int l, r;
        cin >> l >> r;
        long long sum = pre[r] - pre[l - 1];
        cout << sum << endl;
    }
    return 0;
}