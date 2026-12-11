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

    long long cnt[11][11] = {0};
    long long ans = 0;

    for (int i = 0; i < n; ++i) {
        string s;
        cin >> s;
        int c1 = s[0] - 'a';
        int c2 = s[1] - 'a';

        for (int x = 0; x < 11; ++x) {
            if (x != c1) {
                ans += cnt[x][c2];
            }
        }

        for (int y = 0; y < 11; ++y) {
            if (y != c2) {
                ans += cnt[c1][y];
            }
        }

        cnt[c1][c2]++;
    }

    cout << ans << "\n";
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