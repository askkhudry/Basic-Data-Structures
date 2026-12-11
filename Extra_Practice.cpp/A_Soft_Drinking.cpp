#include <bits/stdc++.h>
using namespace std;
int main()
{
    int n, k, l, c, d, p, nl, np;
    cin >> n >> k >> l >> c >> d >> p >> nl >> np;

    int total_water = (k * l) / nl;

    int total_lemon = (c * d) / 1;

    int total_solt = p / np;

    int min_toast = min({total_water, total_lemon, total_solt});

    cout << min_toast / n << endl;
    return 0;
}
// (float)

// #include <bits/stdc++.h>
// using namespace std;
// int main()
// {
//     int n, k, l, c, d, p, nl, np;
//     cin >> n >> k >> l >> c >> d >> p >> nl >> np;

//     int total_water = (k * l);
//     int pp_water = total_water / n;
//     int toast_water = pp_water / nl;

//     int total_lemon = (c * d);
//     int pp_lemon = total_lemon / n;
//     int toast_lemon = pp_lemon;

//     int total_solt = p;
//     int pp_solt = total_solt / n;
//     int toast_solt = pp_solt / np;

//     int max_toast = toast_water;

//     if (max_toast > toast_lemon)
//     {
//         max_toast = toast_lemon;
//     }
//     if (max_toast > toast_solt)
//     {
//         max_toast = toast_solt;
//     }

//     cout << max_toast << endl;
//     return 0;
// }
