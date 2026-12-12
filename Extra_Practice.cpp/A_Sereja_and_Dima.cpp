#include <bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    cin >> n;
    int a[n];
    for (int i = 0; i < n; i++)
    {
        cin >> a[i];
    }

    int sum_sereja = 0, sum_dima = 0, i = 0, j = n - 1;

    while (i <= j)
    {
        if (i == j)
        {
            sum_sereja += a[i];
            break;
        }

        // sum sereja
        if (a[i] > a[j])
        {
            sum_sereja += a[i];
            i++;
        }
        else
        {
            sum_sereja += a[j];
            j--;
        }

        // sum dima
        if (a[i] > a[j])
        {
            sum_dima += a[i];
            i++;
        }
        else
        {
            sum_dima += a[j];
            j--;
        }
    }
    cout << sum_sereja << " " << sum_dima << endl;
    return 0;
}