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
    cin >> n;
    vector<ll> a(n);
    for (int i = 0; i < n; ++i) {
        cin >> a[i];
    }

    ll ans = 0;
    ll max_val = a[n - 1];

    for (int k = 2; k < n; ++k) {
        ll target = max(a[k], max_val - a[k]);
        int l = 0, r = k - 1;

        while (l < r) {
            if (a[l] + a[r] > target) {
                
                ans += (r - l);
                --r;
            } else {
                ++l;
            }
        }
    }

    cout << ans << "\n";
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