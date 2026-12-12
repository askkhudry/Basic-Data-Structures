#include <bits/stdc++.h>
using namespace std;
int main()
{
    int k;
    cin >> k;
    long long fib1 = 1, fib2 = 1, sum = 2;

    for (int i = 3; i <= k; i++)
    {
        long long fib = fib1 + fib2;
        sum += fib;
        fib1 = fib2;
        fib2 = fib;
    }
    if (k >= 2)
        cout << sum << endl;
    else if (k == 1)
        cout << "1" << endl;
    else if (k == 0)
        cout << "0" << endl;
    return 0;
}