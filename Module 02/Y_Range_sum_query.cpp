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

    vector<long long> v(n + 1);
    long long sum = 0;

    for (int i = 1; i <= n; i++)
    {
        sum += a[i];
        v[i] = sum; // prefix sum
    }

    // for (int i = 0; i < n; i++)
    // {
    //     cout << v[i] << " ";
    // }

    v[0] = 0;
    while (q--)
    {
        int l, r;
        cin >> l >> r;
        long long sum_l_to_r = v[r] - v[l - 1];
        cout << sum_l_to_r << endl;
    }

    return 0;
}