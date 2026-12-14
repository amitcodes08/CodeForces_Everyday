#include <bits/stdc++.h>
using namespace std;

#define fastio ios::sync_with_stdio(false); cin.tie(nullptr);
#define ll long long
#define pb push_back
#define all(v) v.begin(), v.end()
#define nl '\n'

const int MOD = 1e9 + 7;

void solve() {
    ll n, k;
    cin >> n >> k;

    if (k > n + 1) {
        cout << "NO" << nl;
        return;
    }

    cout << "YES" << nl;
    cout << n + 1 << nl;

    cout << 1;
    ll cur = 3;
    for (int i = 1; i <= n; ++i) {
        cout << " " << cur;
        cur *= 2;
    }
    cout << nl;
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