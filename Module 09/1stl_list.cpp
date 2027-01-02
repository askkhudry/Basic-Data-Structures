#include <bits/stdc++.h>
using namespace std;
int main()
{
    // list declear
    list<int> l;
    cout << l.size() << endl;

    list<int> l1(10);
    cout << l1.size() << endl;

    list<int> l2(5, 3);
    for (auto it = l2.begin(); it != l2.end(); it++)
    {
        cout << *it << " ";
    }
    cout << endl;

    // print korte use korbo eita
    list<int> l3(5, 5);
    for (int val : l3)
    {
        cout << val << " ";
    }
    cout << endl;
    list<int> l4 = {1, 2, 3, 4, 5};
    list<int> l5(l4);
    for (int val : l4)
    {
        cout << val << " ";
    }
    cout << endl;
    // initialige with vector
    vector<int> v = {10, 20, 30};
    list<int> l6(v.begin(), v.end());
    for (int val : l6)
    {
        cout << val << " ";
    }
    return 0;
}