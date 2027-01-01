#include <bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        string s;
        cin >> s;
        bool possible = true;
        if (s[1] == 'c' and s[2] == 'a')
        {
            possible = false;
        }
        if (s[0] == 'c' and s[1] == 'a')
        {
            possible = false;
        }
        cout << ((possible) ? "YES\n" : "NO\n");
    }

    return 0;
}