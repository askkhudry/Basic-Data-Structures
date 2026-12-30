#include <bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        int n, m;
        cin >> n >> m;
        long long temp = 0;
        for (int i = n; i > m; i--)
        {
            temp += i;
        }
        cout << temp << endl;
    }
    return 0;
}