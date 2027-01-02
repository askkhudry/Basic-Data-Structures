#include <bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    cin >> n;
    vector<int> a(n);
    for (int i = 0; i < n; i++)
    {
        cin >> a[i];
    }

    vector<int> b(a);
    sort(b.begin(), b.end());

    // for (int i = 0; i < n; i++)
    // {
    //     cout << a[i] << " ";
    // }
    // cout << endl;
    int middle = n / 2;
    int val = b[middle];
    int index = 0;
    for (int i = 0; i < n; i++)
    {
        if (a[i] == val)
        {
            index = i;
            break;
        }
    }
    if (index == middle)
    {
        cout << "0" << endl;
    }
    else
    {
        cout << abs(middle - index) << endl;
    }
    return 0;
}