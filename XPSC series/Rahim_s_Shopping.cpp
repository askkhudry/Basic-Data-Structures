#include <bits/stdc++.h>
using namespace std;
int main()
{
    int n, k;
    cin >> n >> k;
    vector<int> a(n);
    for (int i = 0; i < n; i++)
    {
        cin >> a[i];
    }
    int maximum = -1;
    for (int i = 0; i < n; i++)
    {
        if (a[i] <= k and a[i] >= maximum)
        {
            maximum = a[i];
        }
    }
    cout << maximum << endl;
    return 0;
}