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
    ll n;
    cin >> n;
    vector<ll> a(n);
    ll c0 = 0;
    for (ll i = 0; i < n; i++)
    {
        cin >> a[i];
        if (a[i] == 0)
            c0++;
    }
    if (c0 == 1)
    {
        cout << "NO" << nl;
        return;
    }
    string ans(n, 'A');

    for (ll i = 0; i < n; i++)
    {
        if (a[i] == 0)
        {
            ans[i] = 'B';
            break;
        }
    }
    for (ll i = 0; i < n; i++)
    {
        if (a[i] != 0)
            ans[i] = 'C';
    }

    cout << "YES" << nl << ans << nl;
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