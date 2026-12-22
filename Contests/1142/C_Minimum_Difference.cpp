#include <bits/stdc++.h>
using namespace std;

#define fastio ios::sync_with_stdio(false); cin.tie(nullptr);
#define ll long long
#define pb push_back
#define all(v) v.begin(), v.end()
#define nl '\n'

const int MOD = 1e9 + 7;

void solve() {
    int n;
    ll s;
    cin >> n >> s;

    vector<ll> ans(n);
    ll minSum = (ll)n * (n + 1) / 2;
    if(minSum > s) {
        cout << -1 << nl;
        return;
    }

    ll remaining = s - minSum;
    ll increment = remaining / n;

    ll r = remaining % n;

    for(int i = 0; i < n; i++) {
        ans[i] = i + 1 + increment;
    }

    for(int i = n - 1; i >= n - r; i--) {
        ans[i]++;
    }

    for(int i = 0; i < n; i++) {
        cout << ans[i] << " ";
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