#include <bits/stdc++.h>
using namespace std;

#define fastio ios::sync_with_stdio(false); cin.tie(nullptr);
#define ll long long
#define pb push_back
#define all(v) v.begin(), v.end()
#define nl '\n'

const int MOD = 1e9 + 7;

void solve() {
    int n, m;
    cin >> n >> m;
    
    vector<ll> a(n);
    for (int i = 0; i < n; ++i) {
        cin >> a[i];
    }
    
    ll b1;
    cin >> b1;
    
    ll prev = -2e18;
    bool possible = true;
    
    for (int i = 0; i < n; ++i) {
        ll x = a[i];
        ll y = b1 - a[i];
        
        ll low = min(x, y);
        ll high = max(x, y);
        
        if (low >= prev) {
            prev = low;
        } else if (high >= prev) {
            prev = high;
        } else {
            possible = false;
            break;
        }
    }
    
    if (possible) {
        cout << "YES\n";
    } else {
        cout << "NO\n";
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