#include <bits/stdc++.h>
using namespace std;

#define fastio ios::sync_with_stdio(false); cin.tie(nullptr);
#define ll long long
#define nl '\n'

bool isHr(char c) {
    return c == 'L' || c == 'R';
}

int main() {
    fastio;
    int t;
    cin >> t;
    while (t--) {
        int n;
        string s;
        cin >> n >> s;

        ll ans = 0;
        ll cnt = 1;

        for (int i = 1; i < n; i++) {
            if (isHr(s[i]) != isHr(s[i - 1])) {
                cnt = 1;
            } else {
                if (s[i] != s[i - 1]) {
                    ans += cnt;
                }
                cnt++;
            }
        }

        cout << ans << nl;
    }
    return 0;
}