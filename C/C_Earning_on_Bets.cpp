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
    vector<ll> k(n);
    ll L = 1;
    
    for (int i = 0; i < n; ++i) {
        cin >> k[i];
        L = lcm(L, k[i]);
    }

    ll total_bet = 0;
    vector<ll> x(n);
    for (int i = 0; i < n; ++i) {
        x[i] = L / k[i];
        total_bet += x[i];
    }

    if (total_bet >= L) {
        cout << -1 << '\n';
    } else {
        for (int i = 0; i < n; ++i) {
            cout << x[i] << (i + 1 == n ? "" : " ");
        }
        cout << '\n';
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