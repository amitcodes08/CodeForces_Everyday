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
    
    for (int i = 1; i < n; i += 2) {
        for (int j = 1; j <= m; ++j) {
            cout << i * m + j << (j == m ? "" : " ");
        }
        cout << nl;
    }

    for (int i = 0; i < n; i += 2) {
        for (int j = 1; j <= m; ++j) {
            cout << i * m + j << (j == m ? "" : " ");
        }
        cout << nl;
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