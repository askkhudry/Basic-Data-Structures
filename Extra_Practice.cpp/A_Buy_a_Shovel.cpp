#include <bits/stdc++.h>
using namespace std;
int main()
{
    int k, r;
    cin >> k >> r;

    int num = 1;
    while (true)
    {
        int val = num * k;

        int last = val % 10;
        if ((last == 0) || (last == r))
        {
            cout << num << endl;
            break;
        }
        num++;
    }
    return 0;
}