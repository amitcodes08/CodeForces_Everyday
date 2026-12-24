#include <bits/stdc++.h>
using namespace std;

#define fastio ios::sync_with_stdio(false); cin.tie(nullptr);
#define ll long long
#define pb push_back
#define all(v) v.begin(), v.end()
#define nl '\n'

const int MOD = 1e9 + 7;

void solve() {
    int a, d, l, r, k;
    cin >> a >> d >> l >> r >> k;
    
    int cr = a;
    for (int i = 1; i <= k; ++i) {
        if (cr >= l && cr <= r) {
            cr = r + 1;
        }
        if (i == k) {
            cout << cr << nl;
        } else {
            cr += d;
        }
    }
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