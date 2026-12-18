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
    vector<long long> a(n);
    bool has_one = false;
    
    for (int i = 0; i < n; i++) {
        cin >> a[i];
        if (a[i] == 1) {
            has_one = true;
        }
    }
    
    if (!has_one) {
        cout << "YES\n";
        return;
    }
    
    sort(a.begin(), a.end());
    
    bool has_consecutive = false;
    for (int i = 0; i + 1 < n; i++) {
        if (a[i + 1] - a[i] == 1) {
            has_consecutive = true;
            break;
        }
    }
    
    if (has_consecutive) {
        cout << "NO\n";
    } else {
        cout << "YES\n";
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