#include <bits/stdc++.h>
using namespace std;
int main()
{
    int n,k;
    cin>>n>>k;
    
    int minutes= 240 - k;
    int total = 0;
    int ans = 0;
    for (int i = 1; i <= n; i++) {
        total += (5*i);
        if(total>minutes )
        {
            break;
        }
        ans = i;
    }
    cout<<ans<<endl;
    
    return 0;
}