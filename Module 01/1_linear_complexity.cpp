#include <bits/stdc++.h>
using namespace std;
int main()
{
    int n;    // complexity O(1);karon 1 line ei just kaj hocche
    cin >> n; // complexity O(1);

    for (int i = 1; i < n; i++) // complexity O(n);karon n line poriman kaj hocche
    {
        cout << i << endl;
    }
    for (int i = 0; i < n; i += 2) // complexity O(n);karon n line poriman kaj hocche
    {
        cout << i << endl;
    }

    return 0; // complexity O(1);
}