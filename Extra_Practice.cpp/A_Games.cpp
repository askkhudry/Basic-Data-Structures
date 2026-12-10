#include <bits/stdc++.h>
using namespace std;
int main()
{
    int row;
    cin >> row;
    int b[row + 1][2 + 1];
    for (int i = 1; i <= row; i++)
    {
        for (int j = 1; j <= 2; j++)
        {
            cin >> b[i][j];
        }
    }
    int count = 0;
    for (int i = 1; i <= row - 1; i++)
    {
        for (int j = i + 1; j <= row; j++)
        {
            if (b[i][1] == b[j][2])
            {
                count++;
            }
            if (b[i][2] == b[j][1])
            {
                count++;
            }
        }
    }
    cout << count << endl;
    return 0;
}