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
    vector<string> grid(n);
    for (int i = 0; i < n; ++i) {
        cin >> grid[i];
    }

    for (int j = 0; j < m; ++j) {
        int last_empty = n - 1;
        for (int i = n - 1; i >= 0; --i) {
            if (grid[i][j] == 'o') {
                last_empty = i - 1;
            } else if (grid[i][j] == '*') {
                grid[i][j] = '.';
                grid[last_empty][j] = '*';
                --last_empty;
            }
        }
    }

    for (int i = 0; i < n; ++i) {
        cout << grid[i] << '\n';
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