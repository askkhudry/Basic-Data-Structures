#include <bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin>>t;
    while(t--)
        {
            int n,k;
            cin>>n>>k;
            vector<int>a(n);
            for(int i = 0;i<n;i++)
                {
                    cin>>a[i];
                }
            vector<int>b(a);
            sort(b.begin(),b.end());
            bool isSort = false;
            if(a==b)
            {
                isSort = true;
            }
            else
            {
                if(k>1)
                {
                    isSort = true;
                }
                else
                {
                    isSort = false;
                }
            }
            cout<<((isSort) ? "YES\n" : "NO\n");
        }
    return 0;
}