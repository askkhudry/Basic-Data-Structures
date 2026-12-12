#include <bits/stdc++.h>
using namespace std;
int main()
{
    int n; // space complexity = O(1);
    cin >> n;

    int sum = 0;                // space complexity = O(1);
    for (int i = 0; i < n; i++) // space complexity = O(1);
    {
        sum += i;
    }
    cout << sum << endl;

    // space complexity holo koto gulo new variable declear kora hocche setar upor depend kore, like eta muloto array jatio jinisher upor depend kore

    int a[n]; // space complexity = O(n);karon ekhane n ta variable neya hocche
    for (int i = 0; i < n; i++)
    {
        cin >> a[i];
    }
    int b[n][n]; // space complexity = O(n*n);karon ekhane n*n ta variable neya hocche tai space complexity n*n hobe
    for (int i = 0; i < n; i++)
    {
        cin >> b[n][n];
    }
    return 0;
}