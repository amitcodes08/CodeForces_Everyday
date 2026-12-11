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
        int n;
        cin >> n;

        vector<int> p(n+1);

        for(int i = 1; i <= n; i++) {
            int x;
            cin >> x;
            p[x] = i;
        }

        int currPos = 1;
        ll ans = 0;

        for(int pos = n; pos >= 1; pos--) {
            ans += abs(currPos - p[pos]);
            currPos = p[pos];
        }

        cout << ans << nl;
    }
    return 0;
}