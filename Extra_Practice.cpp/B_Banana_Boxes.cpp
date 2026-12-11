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
        int pos[n + 1];
        for (int i = 0; i < n; i++)
        {
            int a;
            cin >> a;
            pos[a] = i;
        }
        long long distance = 0;
        int current = 0;
        for (int i = n; i >= 1; i--)
        {
            int index = pos[i];
            distance += abs(index - current);
            current = index;
        }
        cout << distance << endl;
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
//         int a[n];
//         for (int i = 0; i < n; i++)
//         {
//             cin >> a[i];
//         }

//         int distance = 0;
//         int max_val = *max_element(a, a + n);
//         int current = 0;

//         while (max_val != 0)
//         {
//             int index = max_element(a, a + n) - a;
//             distance += abs(current - index);
//             a[index] = 0;
//             current = index;
//             max_val = *max_element(a, a + n);
//         }
//         cout << distance << endl;
//     }

//     return 0;
// }