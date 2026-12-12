#include <bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    cin >> n;

    for (int i = 1; i * i < n; i++) // OSqrt(n);karon ekhane input 100 hole loop cholbe matri 9 bar, ei jonno eta sqrt(n) complexity hobe
    {
        cout << i << endl;
    }
    
    for (int i = 1; i < sqrt(n); i++)
    {
        cout << i << endl;
    }
    return 0;
}