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
    string a, b;
    cin >> n >> a >> b;

    bool equal = (a == b);
    bool opposite = true;
    for (int i = 0; i < n; ++i) {
        if (a[i] == b[i]) {
            opposite = false;
            break;
        }
    }

    if (!equal && !opposite) {
        cout << "NO\n";
        return;
    }

    vector<pair<int, int>> ops;
    for (int i = 0; i < n; ++i) {
        if (a[i] == '1') {
            ops.emplace_back(i + 1, i + 1);
        }
    }

    bool b_is_ones = opposite ^ (ops.size() % 2 == 1);
    if (b_is_ones) {
        ops.emplace_back(1, 1);
        ops.emplace_back(2, n);
        ops.emplace_back(1, n);
    }

    cout << "YES\n" << ops.size() << "\n";
    for (auto [l, r] : ops) {
        cout << l << " " << r << "\n";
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