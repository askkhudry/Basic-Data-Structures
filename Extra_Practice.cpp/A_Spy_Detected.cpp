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

        int idx;
        int val;

        if ((a[1] == a[n]) || (a[1] == a[n - 1]))
        {
            val = a[1];
            for (int i = 1; i <= n; i++)
            {
                if (val != a[i])
                {
                    idx = i;
                }
            }
        }
        else
        {
            idx = 1;
        }
        cout << idx << endl;
    }
    return 0;
}