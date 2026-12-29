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
        vector<int> a(n);
        for (int i = 0; i < n; i++)
        {
            cin >> a[i];
        }
        int max_jar = 0;
        for (int i = 0; i < n; i++)
        {
            if ((a[i] >= x) && (a[i] % x == 0))
            {
                if (max_jar < a[i])
                {
                    max_jar = a[i];
                }
            }
        }
        cout << max_jar << endl;
    }
    return 0;
}