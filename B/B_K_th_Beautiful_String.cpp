#include <bits/stdc++.h>
using namespace std;

#define fastio ios::sync_with_stdio(false); cin.tie(nullptr);
#define ll long long
#define pb push_back
#define all(v) v.begin(), v.end()
#define nl '\n'

const int MOD = 1e9 + 7;

void solve() {
    long long n, k;
    cin >> n >> k;

    string s(n, 'a');

    for (long long i = 1; i < n; ++i) {
        if (k <= i) {
            s[n - 1 - i] = 'b';
            s[n - k] = 'b';
            break;
        }
        k -= i;
    }

    cout << s << nl;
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