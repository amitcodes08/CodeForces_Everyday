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

void solve()
{
    int n;
    cin >> n;
    vector<int> a(n), b(n);
    for (int i = 0; i < n; ++i)
        cin >> a[i];
    for (int i = 0; i < n; ++i)
        cin >> b[i];

    int m;
    cin >> m;
    vector<int> d(m);
    for (int i = 0; i < m; ++i)
        cin >> d[i];

    bool last_exists = false;
    for (int i = 0; i < n; ++i)
    {
        if (b[i] == d[m - 1])
        {
            last_exists = true;
            break;
        }
    }

    if (!last_exists)
    {
        cout << "NO\n";
        return;
    }

    map<int, int> needed;
    for (int i = 0; i < n; ++i)
    {
        if (a[i] != b[i])
        {
            needed[b[i]]++;
        }
    }

    for (int x : d)
    {
        if (needed.count(x))
        {
            needed[x]--;
            if (needed[x] == 0)
            {
                needed.erase(x);
            }
        }
    }

    if (needed.empty())
    {
        cout << "YES\n";
    }
    else
    {
        cout << "NO\n";
    }
}

int main()
{
    fastio;
    int t = 1;
    cin >> t;
    while (t--)
    {
        solve();
    }
    return 0;
}