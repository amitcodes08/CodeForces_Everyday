#include <bits/stdc++.h>
using namespace std;

#define fastio ios::sync_with_stdio(false); cin.tie(nullptr);
#define ll long long
#define pb push_back
#define all(v) v.begin(), v.end()
#define nl '\n'

const int MOD = 1e9 + 7;

int main() {
    fastio;
    int t = 1;
    cin >> t;
    while (t--) {
        int n, m , k;
        cin >> n >> m >> k;

        vector<int> b(n), c(m);

        for(int i = 0; i < n; i++) {
            cin >> b[i];
        }

        for(int i = 0; i < m; i++) {
            cin >> c[i];
        }

        sort(c.begin(), c.end());

        ll ans = 0;

        for (int i = 0; i < n; i++) {
            ans += upper_bound(c.begin(), c.end(), k - b[i]) - c.begin();
        }

        cout << ans << nl;
    }
    return 0;
}