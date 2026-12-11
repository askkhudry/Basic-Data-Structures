#include <bits/stdc++.h>
using namespace std;
int main()
{
    int n;    // O(1)
    cin >> n; // O(1)

    for (int i = 1; i < n; i *= 2) // Olog(n);karon ekhane protibar 2 kore gun hocce increment e,tai input 100 hole loop cholbe matro 7 bar, ei jonno etar complexity Olog(n);
    {
        cout << i << endl;
    }
    for (int i = n; i > 1; i /= 2)
    {
        cout << i << endl;
    }
    for (int i = 1; i * i < n; i++)
    {
        cout << i << endl;
    }
    return 0;
}