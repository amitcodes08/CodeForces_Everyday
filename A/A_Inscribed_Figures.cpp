#include <bits/stdc++.h>
using namespace std;

#define fastio                   \
    ios::sync_with_stdio(false); \
    cin.tie(nullptr);
#define ll long long
#define pb push_back
#define all(v) v.begin(), v.end()
#define nl '\n'

const int MOD = 1e9 + 7;

int main()
{
    fastio;
    int n;
    cin >> n;

    vector<int> a(n);
    for (int i = 0; i < n; ++i)
    {
        cin >> a[i];
    }

    int total_points = 0;

    for (int i = 0; i < n - 1; ++i)
    {
        if ((a[i] == 2 && a[i + 1] == 3) || (a[i] == 3 && a[i + 1] == 2))
        {
            cout << "Infinite\n";
            return 0;
        }

        if ((a[i] == 1 && a[i + 1] == 2) || (a[i] == 2 && a[i + 1] == 1))
        {
            total_points += 3;
        }
        else if ((a[i] == 1 && a[i + 1] == 3) || (a[i] == 3 && a[i + 1] == 1))
        {
            total_points += 4;
        }
    }

    for (int i = 0; i < n - 2; ++i)
    {
        if (a[i] == 3 && a[i + 1] == 1 && a[i + 2] == 2)
        {
            total_points -= 1;
        }
    }

    cout << "Finite\n"
         << total_points << "\n";
    return 0;
}