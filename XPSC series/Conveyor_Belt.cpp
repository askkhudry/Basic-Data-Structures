#include <bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        int n, p;
        cin >> n >> p;
        string s;
        cin >> s;

        int ansL = 0, ansR = 0;
        for (int i = 0; i < p; i++)
        {
            if (s[i] not_eq 'L')
                ansL++;
        }
        for (int i = p - 1; i < n; i++)
        {
            if (s[i] not_eq 'R')
                ansR++;
        }
        cout << min(ansL, ansR) << endl;
    }
    return 0;
}