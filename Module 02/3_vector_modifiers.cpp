#include <bits/stdc++.h>
using namespace std;
int main()
{
    vector<int> v = {1, 2, 3, 4};

    // vector assign
    vector<int> v2;
    v2 = v;
    for (int a : v2) // range base for loop diyeo print kora jay jodi amader index er kono kaj na thake
    {
        cout << a << " ";
    }
    cout << endl;

    // push back
    v.push_back(5);
    v.push_back(6);
    for (int i = 0; i < v.size(); i++)
    {
        cout << v[i] << " ";
    }
    cout << endl;

    // pop back
    v.pop_back();
    for (int i = 0; i < v.size(); i++)
    {
        cout << v[i] << " ";
    }
    cout << endl;

    // insert
    vector<int> v3 = {10, 20, 30, 60};
    vector<int> v4 = {40, 50};
    // insert an element
    v3.insert(v3.begin() + 2, 70);
    for (int i = 0; i < v3.size(); i++)
    {
        cout << v3[i] << " ";
    }
    cout << endl;
    // insert an vector
    v3.insert(v3.begin() + 2, v4.begin(), v4.end());
    for (int i = 0; i < v3.size(); i++)
    {
        cout << v3[i] << " ";
    }
    cout << endl;

    // erase
    vector<int> a = {4, 3, 2, 1, 5, 6};
    // erase an element
    a.erase(a.begin() + 2);
    for (int i = 0; i < a.size(); i++)
    {
        cout << a[i] << " ";
    }
    cout << endl;
    // erase porsion
    a.erase(a.begin() + 1, a.end() - 2);
    for (int i = 0; i < a.size(); i++)
    {
        cout << a[i] << " ";
    }
    cout << endl;

    // replace
    vector<int> b = {1, 3, 2, 4, 3, 5, 2, 5, 3};
    replace(b.begin(), b.end(), 3, 100);
    for (int i = 0; i < b.size(); i++)
    {
        cout << b[i] << " ";
    }
    cout << endl;
    
    // find
    vector<int> c = {1, 2, 3, 5, 4, 6, 8};
    auto it = find(c.begin(), c.end(), 5);

    if (it != c.end())
    {
        cout << "found the value\n";
    }
    else
    {
        cout << "not found\n";
    }
    return 0;
}