#include <bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin>>t;
    int Mishka = 0;
    int Chris = 0;
    while(t--)
        {
            int a,b;
            cin>>a>>b;
            if(a>b)
            {
               Mishka++;
            }
            else if(a<b)
            {
                Chris++;
            }
        }
    if(Mishka > Chris)
    {
        cout<<"Mishka\n";
    }
    else if(Mishka < Chris)
    {
        cout<<"Chris\n";
    }
    else
    {
        cout<<"Friendship is magic!^^\n";
    }
    return 0;
}