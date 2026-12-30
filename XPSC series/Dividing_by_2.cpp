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
        vector<int> a(n + 1);
        for (int i = 1; i <= n; i++)
        {
            cin >> a[i];
        }

        int ans = 0;
        sort(a.begin(), a.end());
        while (a[1] != a[n])
        {
            a[n] /= 2;
            ans++;
            sort(a.begin(), a.end());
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
//         int n;
//         cin >> n;
//         vector<int> a(n + 1);
//         for (int i = 1; i <= n; i++)
//         {
//             cin >> a[i];
//         }

//         int ans = 0;
//         while (true)
//         {
//             sort(a.begin(), a.end());
//             bool found = true;
//             for (int i = 1; i < n; i++)
//             {
//                 if (a[i] != a[i + 1])
//                 {
//                     found = false;
//                 }
//             }
//             if (found)
//             {
//                 break;
//             }
//             a[n] /= 2;
//             ans++;
//         }
//         cout << ans << endl;
//     }
//     return 0;
// }