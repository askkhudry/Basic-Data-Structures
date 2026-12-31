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
        int ans = 0;
        // 0    1    2   3   4   5
        // even odd even odd even odd
        for (int i = 0; i < n; i++)
        {
            if (i % 2 == 0 and a[i] % 2 == 1)
                ans++;
            if (i % 2 == 1 and a[i] % 2 == 0)
                ans++;
        }
        int ans2 = 0;
        // 0    1    2   3   4   5
        // odd even odd even odd even
        for (int i = 0; i < n; i++)
        {
            if (i % 2 == 0 and a[i] % 2 == 0)
                ans2++;
            if (i % 2 == 1 and a[i] % 2 == 1)
                ans2++;
        }
        cout << min(ans, ans2) << endl;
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
//         int n;
//         cin >> n;
//         vector<int> a(n);
//         for (int i = 0; i < n; i++)
//         {
//             cin >> a[i];
//         }
//         int ans = 0;
//         int ans2 = 0;
//         int even = 0, odd = 0;
//         for (int i = 0; i < n; i++)
//         {
//             if (i % 2 == 0)
//             {
//                 if (a[i] % 2 == 1)
//                 {
//                     ans++;
//                 }
//             }
//             else
//             {
//                 if (a[i] % 2 == 0)
//                 {
//                     ans++;
//                 }
//             }
//             if (i % 2 == 0)
//             {
//                 if (a[i] % 2 == 0)
//                 {
//                     ans2++;
//                 }
//             }
//             else
//             {
//                 if (a[i] % 2 == 1)
//                 {
//                     ans2++;
//                 }
//             }
//         }

//         cout << min(ans, ans2) << endl;
//     }
//     return 0;
// }

// #include <bits/stdc++.h>
// using namespace std;
// int main()
// {
//     int t;
//     cin >> t;
//     while (t--)
//     {
//         int n;
//         cin >> n;
//         vector<int> a(n);
//         for (int i = 0; i < n; i++)
//         {
//             cin >> a[i];
//         }
//         int ans = 0;
//         int previous = (a[0] % 2);
//         for (int i = 1; i < n; i++)
//         {
//             int current = (a[i] % 2);
//             if (previous == current)
//             {
//                 ans++;
//                 if (current == 0)
//                 {
//                     current = 1;
//                 }
//                 else
//                 {
//                     current = 0;
//                 }
//             }
//             previous = current;
//         }
//         cout << ans << endl;
//     }
//     return 0;
// }