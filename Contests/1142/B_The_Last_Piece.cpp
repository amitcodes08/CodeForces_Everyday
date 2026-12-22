#include <bits/stdc++.h>
using namespace std;

#define fastio ios::sync_with_stdio(false); cin.tie(nullptr);
#define ll long long
#define pb push_back
#define all(v) v.begin(), v.end()
#define nl '\n'

const int MOD = 1e9 + 7;

void solve() {
    string s;
    cin >> s;

    if(s.back() == 'L') {
        cout << -1 << nl;
        return;
    }

    int n = s.size();

    ll ans = 1;
    for(int i = n - 1; i >= 0; i--) {
        if(s[i] == 'S') {
            ans = 2*ans+1;
        }
        else {
            ans = ans + 1;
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