#include <bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    cin >> n;
    for (int i = 0; i < n; i++) // O(n)
    {
        for (int j = 0; j < n; j++) // O(n)
        {
            cout << "hello\n";
        }
    } // full complexity O(n*n);karon loop er vitore abar loop
    int m;
    cin >> m;
    for (int i = 0; i < n; i++) // O(n)
    {
        for (int j = 0; j < m; j++) // O(m)
        {
            cout << "world\n";
        }
    } // full complexity O(n*m);karon loop er vitore abar loop
    return 0;
}