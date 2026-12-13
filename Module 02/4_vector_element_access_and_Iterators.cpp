#include <bits/stdc++.h>
using namespace std;
int main()
{
    vector<int> v = {1, 5, 3, 2, 4};

    cout << v[1] << " " << v[2] << endl;
    cout << v.front() << " " << v[0] << endl;
    cout << v.back() << endl;

    cout << *(v.begin()) << " " << *(v.end() - 1) << endl;

    sort(v.begin(), v.end());

    for (int i = 0; i < v.size(); i++)
    {
        cout << v[i] << " ";
    }
    return 0;
}