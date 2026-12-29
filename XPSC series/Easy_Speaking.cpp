#include <bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        int n;
        string s;
        cin >> n >> s;

        int con = 0;
        int val = 0;
        for (int i = 0; i < n; i++)
        {
            if (s[i] != 'a' && s[i] != 'e' && s[i] != 'i' && s[i] != 'o' && s[i] != 'u')
            {
                val++;
                if (val > con)
                {
                    con = val;
                }
            }
            else
            {
                val = 0;
            }
        }
        cout << ((con >= 4) ? "YES\n" : "NO\n");
    }
    return 0;
}