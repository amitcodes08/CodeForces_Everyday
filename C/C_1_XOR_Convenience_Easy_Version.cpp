#include <bits/stdc++.h>
using namespace std;

#define fastio ios::sync_with_stdio(false); cin.tie(nullptr);
#define ll long long
#define pb push_back
#define all(v) v.begin(), v.end()
#define nl '\n'

void solve() {
    int n;
    cin >> n;

    vector<int> p(n + 1);
    p[1] = (n % 2 == 0) ? n : n - 1;
    p[n] = 1;

    for (int i = 2; i <= n - 1; ++i) {
        p[i] = 1 ^ i;
    }

    for (int i = 1; i <= n; ++i) {
        cout << p[i] << (i == n ? "" : " ");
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