#include <bits/stdc++.h>
using namespace std;
int main()
{
    int n, q;
    cin >> n >> q;
    vector<int> a(n);
    for (int i = 0; i < n; i++)
    {
        cin >> a[i];
    }

    sort(a.begin(), a.end());

    while (q--)
    {
        int x;
        cin >> x;
        
        // int l = 0, r = n - 1, flag = 0;
        // while (l <= r)
        // {
        //     int mid = (l + r) / 2;
        //     if (a[mid] == x)
        //     {
        //         flag = 1;
        //         break;
        //     }
        //     else if (a[mid] > x)
        //     {
        //         r = mid - 1;
        //     }
        //     else
        //     {
        //         l = mid + 1;
        //     }
        // }

        if (binary_search(a.begin(), a.end(), x))//flag
        {
            cout << "found\n";
        }
        else
        {
            cout << "not found\n";
        }
    }
    return 0;
}

// #include <bits/stdc++.h>
// using namespace std;

// int main() {
//     ios::sync_with_stdio(false);
//     cin.tie(nullptr);

//     int n, q;
//     cin >> n >> q;

//     set<int> s;
//     for (int i = 0; i < n; i++) {
//         int val;
//         cin >> val;
//         s.insert(val);
//     }

//     while (q--) {
//         int x;
//         cin >> x;
//         if (s.count(x)) { // অথবা s.find(x) != s.end()
//             cout << "found\n";
//         } else {
//             cout << "not found\n";
//         }
//     }
//     return 0;
// }