#include <bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin>>t;
    while(t--)
        {
            int a,b,c;
            cin>>a>>b>>c;
            int mx = max({a,b,c});
            int mn = min({a,b,c});

            int mid = a;
            
            if((mx == a || mx == b) && (mn == a || mn == b))
            {
                mid = c;
            }
            else if((mx == a || mx == c) && ( mn == a || mn == c))
            {
                mid = b;
            }
            else if((mx == b || mx == c) && (mn == b || mn == c))
            {
                mid = a;
            }
            cout << mid<<endl;
        }
    return 0;
}