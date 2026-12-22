#include <bits/stdc++.h>
using namespace std;

#define fastio ios::sync_with_stdio(false); cin.tie(nullptr);
#define ll long long
#define nl '\n'

int n;
vector<ll> a;
vector<array<ll, 2>> dp;

ll f(int i, int swapped) {
    if (i == n) return 0;
    if (dp[i][swapped] != -1) return dp[i][swapped];

    ll prev = swapped ? a[i - 2] : a[i - 1];

    ll ans = abs(a[i] - prev) + f(i + 1, 0);

    if (i + 1 < n) {
        ans = min(ans, abs(a[i + 1] - prev) + abs(a[i + 1] - a[i]) + f(i + 2, 1));
    }

    return dp[i][swapped] = ans;
}

void solve() {
    cin >> n;
    a.resize(n);
    for (int i = 0; i < n; i++) cin >> a[i];

    dp.assign(n, {-1, -1});

    ll ans = f(1, 0);
    if (n >= 2) {
        ans = min(ans, abs(a[1] - a[0]) + f(2, 1));
    }
    cout << ans << nl;
}

int main() {
    fastio;
    int t = 1;
    cin >> t;
    while (t--) {
        solve();
    }
    return 0;
}
