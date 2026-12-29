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

        int erasee = 0;

        while (true)
        {
            bool erased_now = false;

            // বড় সংখ্যা থেকে ছোট সংখ্যার দিকে চেক করি
            for (int k = a.size() - 1; k >= 1; k--)
            {
                for (int i = 1; i <= a.size() - 1; i++)
                {
                    for (int j = i; j <= a.size() - 1; j++)
                    {
                        if (a[i] + a[j] == a[k])
                        {
                            a.erase(a.begin() + k);
                            erasee++;
                            erased_now = true;
                            break;
                        }
                    }
                    if (erased_now)
                        break;
                }
                if (erased_now)
                    break;
            }

            if (!erased_now)
                break;
        }

        cout << erasee << endl;
    }
    return 0;
}