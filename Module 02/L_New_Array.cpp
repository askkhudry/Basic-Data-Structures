#include <bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    cin >> n;

    vector<int> a(n), b(n);
    for (int i = 0; i < n; i++)
    {
        cin >> a[i];
    }
    for (int i = 0; i < n; i++)
    {
        cin >> b[i];
    }

    // print vector
    //  for (int i = 0; i < n; i++)
    //  {
    //      cout << a[i] << " ";
    //  }
    //  cout << endl;
    //  for (int i = 0; i < n; i++)
    //  {
    //      cout << b[i] << " ";
    //  }
    //  cout << endl;

    b.insert(b.end(), a.begin(), a.end());
    for (int i = 0; i < b.size(); i++)
    {
        cout << b[i] << " ";
    }
    cout << endl;
    return 0;
}