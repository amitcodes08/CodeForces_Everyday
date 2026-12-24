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

    vector<ll> hq(n);
    for (int i = 0; i < n; i++) cin >> hq[i];

    for (int i = 0; i < n - 1; i++) {
        if (abs(hq[i] - hq[i + 1]) > 1) {
            cout << -1 << nl;
            return;
        }
    }

    int wv = 0;
    for (int i = 0; i < n; i++) {
        bool left = (i == 0 || hq[i] <= hq[i - 1]);
        bool right = (i == n - 1 || hq[i] <= hq[i + 1]);
        if (left && right) wv++;
    }

    cout << wv << nl;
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