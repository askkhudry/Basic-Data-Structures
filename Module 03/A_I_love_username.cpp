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

    int highest = a[0], wrost = a[0], count = 0;

    for (int i = 1; i < n; i++)
    {
        if (a[i] > highest)
        {
            count++;
            highest = a[i];
        }
        else if (a[i] < wrost)
        {
            count++;
            wrost = a[i];
        }
    }
    cout << count << endl;
    return 0;
}