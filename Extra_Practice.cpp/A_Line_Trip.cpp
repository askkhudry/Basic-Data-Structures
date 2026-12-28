#include <bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        int n, x;
        cin >> n >> x;
        vector<int> a(n + 1);
        a[0] = 0;
        for (int i = 1; i <= n; i++)
        {
            cin >> a[i];
        }
        int mx = 0;
        for (int i = 0; i <= n; i++)
        {

            if (i != n)
            {
                int val = a[i + 1] - a[i];
                if (val > mx)
                {
                    mx = val;
                }
            }
            else
            {
                int val = (x - a[i]) * 2;
                if (val > mx)
                {
                    mx = val;
                }
            }
        }
        cout << mx << endl;
    }
    return 0;
}