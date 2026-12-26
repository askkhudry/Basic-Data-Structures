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

        bool timur = true;
        int fre[26] = {0};
        for (char c : s)
        {
            if (n != 5)
            {
                timur = false;
                break;
            }
            if (c == 'T' || c == 'i' || c == 'm' || c == 'u' || c == 'r')
            {
                if (c >= 'a')
                {
                    fre[int(c - 'a')]++;
                }
                else
                {
                    fre[25]++;
                }
                continue;
            }
            else
            {
                timur = false;
                break;
            }
        }
        for (int i = 0; i < 26; i++)
        {
            if (fre[i] > 1)
            {
                timur = false;
                break;
            }
        }
        cout << ((timur) ? "YES\n" : "NO\n");
    }
    return 0;
}