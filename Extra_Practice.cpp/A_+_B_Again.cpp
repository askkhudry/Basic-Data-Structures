#include <bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin >> t;

    while(t--)
        {
            int a;
            cin>>a;
            
            int first = a/10;
            int last = a%10;

            int sum = first + last;

            cout<<sum<<endl;
        }
    
    
    return 0;
}