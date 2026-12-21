#include <bits/stdc++.h>
using namespace std;

#define fastio ios::sync_with_stdio(false); cin.tie(nullptr);
#define ll long long
#define pb push_back
#define all(v) v.begin(), v.end()
#define nl '\n'

const int MOD = 1e9 + 7;

void solve() {
    int n, x;
    cin >> n >> x;
    
    vector<int> a(n);
    for (int i = 0; i < n; ++i) {
        cin >> a[i];
    }
    
    vector<int> b = a;
    sort(b.begin(), b.end());
    
    bool possible = true;
    for (int i = n - x; i < x; ++i) {
        if (a[i] != b[i]) {
            possible = false;
            break;
        }
    }
    
    cout << (possible ? "YES\n" : "NO\n");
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