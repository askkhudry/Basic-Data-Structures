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
    int ans = 0;

    for (int i = 0; i < n; i++)
    {
        if (a[i] == ans)
        {
            ans++;
        }
        if (a[i] > ans)
        {
            break;
        }
    }
    cout << ans << endl;
    return 0;
}

// #include <bits/stdc++.h>
// using namespace std;
// int main()
// {
//     int n;
//     cin >> n;
//     vector<int> a(n);
//     for (int i = 0; i < n; i++)
//     {
//         cin >> a[i];
//     }
//     vector<int> fre(n + 1);
//     for (int i = 0; i <= n; i++)
//     {
//         fre[i] = 0;
//     }

//     for (int i = 0; i < n; i++)
//     {
//         if (a[i] <= n)
//             fre[a[i]]++;
//     }
//     for (int i = 0; i <= n; i++)
//     {
//         if (fre[i] == 0)
//         {
//             cout << i << endl;
//             break;
//         }
//     }
//     return 0;
// }