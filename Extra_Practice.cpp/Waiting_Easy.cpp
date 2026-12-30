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
        for (int i = 0; i < n; i++)
        {
            cin >> a[i];
        }
        int prefix_max[n];
        prefix_max[0] = a[0];
        for (int i = 1; i < n; i++)
        {
            prefix_max[i] = max(prefix_max[i - 1], a[i]);
        }
        long long total_time = 0;
        for (int i = 0; i < n; i++)
        {
            int waiting_time = prefix_max[i] - a[i];
            total_time += waiting_time;
        }
        cout << total_time << endl;
    }
    return 0;
}