#include <iostream>
using namespace std;

int main()
{
    int t;
    cin >> t;

    while (t--)
    {
        int n;
        cin >> n;

        int ans = -1;

        for (int i = 0; i < n; i++)
        {
            int x;
            cin >> x;

            // x % 3 != 2 হলে লকারটির রঙ সাদা
            if (x % 3 != 2)
            {
                if (ans == -1 || x < ans)
                {
                    ans = x;
                }
            }
        }
        cout << ans << "\n";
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
//         int a[n + 1];
//         for (int i = 1; i <= n; i++)
//         {
//             cin >> a[i];
//         }
//         int fre[16] = {0};
//         for (int i = 1; i <= n; i++)
//         {
//             fre[a[i]]++;
//         }
//         // int blue[6] = {2, 5, 8, 11, 14};
//         int min = -1;
//         for (int i = 1; i < 16; i++)
//         {
//             if (fre[i] == 1 && i != 2 && i != 5 && i != 8 && i != 11 && i != 14)
//             {
//                 min = i;
//                 break;
//             }
//         }
//         cout << min << "\n";
//     }
//     return 0;
// }