#include <bits/stdc++.h>
using namespace std;
string solve(int n, int x, vector<int> a)
{
    bool found = false;
    for (int i = 0; i < n; i++)
    {
        if (a[i] == x)
        {
            found = true;
            break;
        }
    }
    return ((found) ? "YES\n" : "NO\n");
}
int main()
{
    int n, x;
    cin >> n >> x;

    vector<int> a(n);
    for (int i = 0; i < n; i++)
    {
        cin >> a[i];
    }
    string s = solve(n, x, a);
    cout << s << endl;
    return 0;
}