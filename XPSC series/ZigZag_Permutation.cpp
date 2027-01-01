#include <bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    cin >> n;
    int small = 1, largest = n;
    for (int i = 1; i <= n; i++)
    {
        if (i % 2 not_eq 0)
        {
            cout << small << " ";
            small++;
        }
        else
        {
            cout << largest << " ";
            largest--;
        }
    }
    cout << endl;
    return 0;
}