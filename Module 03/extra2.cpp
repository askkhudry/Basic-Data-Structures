#include <bits/stdc++.h>
using namespace std;

int main()
{
    int n;
    cin >> n;
    vector<long long> a(n);
    long long total_sum = 0;

    for (int i = 0; i < n; i++)
    {
        cin >> a[i];
        total_sum += a[i];
    }

    long long left_sum = 0;
    int ans = -1;

    for (int i = 0; i < n; i++)
    {
        long long right_sum = total_sum - left_sum - a[i];
        if (left_sum == right_sum)
        {
            ans = i;
            break;
        }
        left_sum += a[i];
    }

    cout << ans << "\n";
    return 0;
}