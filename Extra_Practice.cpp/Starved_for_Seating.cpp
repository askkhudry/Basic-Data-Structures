#include <bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        int n, k;
        cin >> n >> k;
        vector<int> a(n + 1);
        int total_fan = 0;
        for (int i = 1; i <= n; i++)
        {
            cin >> a[i];
            total_fan += a[i];
        }

        int ans = 0;

        for (int i = 1; i < n; i++)
        {
            for (int j = i + 1; j <= n; j++)
            {
                int others_fan = total_fan - a[i] - a[j];
                int current_fan = a[i] + a[j] + (others_fan / 2);
                if (current_fan > k)
                {
                    ans++;
                }
            }
        }
        cout << ans << endl;
    }
    return 0;
}

// #include <bits/stdc++.h>
// using namespace std;
// int main()
// {
//     int t;
//     cin >> t;
//     while (t--)
//     {
//         int n, k;
//         cin >> n >> k;
//         vector<int> a(n + 1);
//         for (int i = 1; i <= n; i++)
//         {
//             cin >> a[i];
//         }
//         int ans = 0;
//         int seat = 0;
//         for (int i = 1; i < n; i++)
//         {
//             for (int j = i + 1; j <= n; j++)
//             {
//                 seat = a[i] + a[j];
//                 for (int k = 1; k <= n; k++)
//                 {
//                     if ((k != i) && (k != j))
//                     {
//                         seat += (a[k] / 2);
//                     }
//                 }
//                 if (seat > k)
//                 {
//                     ans++;
//                 }
//                 seat = 0;
//             }
//         }
//         cout << ans << endl;
//     }
//     return 0;
// }