#include <bits/stdc++.h>
using namespace std;
int main()
{
    vector<int> x(5);
    for (int i = 1; i <= 4; i++)
    {
        cin >> x[i];
    }
    sort(x.begin(), x.end());

    cout << x[4] - x[3] << " " << x[4] - x[2] << " " << x[4] - x[1] << endl;

    return 0;
}