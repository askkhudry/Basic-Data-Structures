#include <bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        int n;
        cin >> n;

        bool vanya = true;

        if (n % 3 == 0)
        {
            vanya = false;
        }
        
        cout << ((vanya) ? "First\n" : "Second\n");
    }
    return 0;
}