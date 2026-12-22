#include <bits/stdc++.h>
using namespace std;

#define fastio ios::sync_with_stdio(false); cin.tie(nullptr);
#define ll long long
#define nl '\n'

void solve() {
    int n, k;
    cin >> n >> k;
    string s;
    cin >> s;

    int suffixL = 0;
    for (int i = 1; i < n; i++) {
        if (s[i] == 'l') {
            suffixL++;
        }
    }

    int prefixO = (s[0] == 'o');
    int ans = 0;

    for (int i = 1; i < n - 1; i++) {
        if (s[i] == 'l') {
            suffixL--;
        }

        int costW = (s[i] != 'w');
        int costL = (suffixL > 0 ? 0 : 1);
        int rem = k - costW - costL;

        if (rem >= 0) {
            int oCount = min(i, prefixO + rem);
            if (oCount >= 1) {
                ans = max(ans, oCount + 2);
            }
        }

        if (s[i] == 'o') {
            prefixO++;
        }
    }

    cout << ans << nl;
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
