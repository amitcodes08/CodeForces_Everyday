#include <bits/stdc++.h>
using namespace std;

#define fastio ios::sync_with_stdio(false); cin.tie(nullptr);
#define ll long long
#define pb push_back
#define all(v) v.begin(), v.end()
#define nl '\n'

const int MOD = 1e9 + 7;

bool isLucky(int x, int d) {
    while (x > 0) {
        if (x % 10 == d) return true;
        x /= 10;
    }
    return false;
}

void solve() {
    int q, d;
    cin >> q >> d;
    while (q--) {
        int a;
        cin >> a;
        if (a >= 10 * d) {
            cout << "YES\n";
        } else {
            bool ok = false;
            while (a > 0) {
                if (isLucky(a, d)) {
                    ok = true;
                    break;
                }
                a -= d;
            }
            cout << (ok ? "YES\n" : "NO\n");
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