#include <bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        int n;
        cin >> n;
        vector<int> a(n + 1);
        for (int i = 1; i <= n; i++)
        {
            cin >> a[i];
        }
        int count = 0, left = 0, right = 0;

        for (int i = 1; i <= n; i++)
        {
            int j = i - 1, k = i + 1;
            while (j >= 1)
            {
                if (a[j] < a[i])
                {
                    left++;
                }
                j--;
            }
            while (k <= n)
            {
                if (a[k] > a[i])
                {
                    right++;
                }
                k++;
            }
            if (left == right)
            {
                count++;
            }
            left = 0;
            right = 0;
        }
        cout << count << endl;
    }
    return 0;
}