#include <bits/stdc++.h>
using namespace std;
int main()
{
    vector<int> v;
    cout << v.size() << endl;
    v.push_back(29);
    v.push_back(45);
    cout << v.size() << endl;
    cout << v[0] << " " << v[1] << endl;
    v.clear();
    cout << v.size() << endl;
    if (v.empty() == 1)
    {
        cout << "vector faka and true\n";
    }
    else
    {
        cout << "false\n";
    }
    cout << v.empty() << endl;
    v.resize(4);
    cout << v.size() << endl;
    for (int i = 0; i < v.size(); i++)
    {
        cout << v[i] << " ";
    }
    cout << endl;
    v.resize(7, 1);
    cout << v.size() << endl;
    for (int i = 0; i < v.size(); i++)
    {
        cout << v[i] << " ";
    }
    return 0;
}