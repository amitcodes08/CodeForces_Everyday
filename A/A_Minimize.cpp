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
        int a, b;
        cin >> a >> b;

        int ans = INT_MAX;

        for(int c = 1; c <= 10; c++) {
            ans = min(ans, (c-a) + (b-c));
        }

        cout << ans << nl;
    }
    return 0;
}