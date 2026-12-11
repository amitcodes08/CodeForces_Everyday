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

        vector<int> keys(n);

        for (int i = 0; i < n; i++) {
            cin >> keys[i];
        }

        int ans = INT_MAX;

        for (int i = 0; i < n; i++) {
            if (keys[i] % 3 != 2) {
                ans = min(ans, keys[i]);
            }
        }

        cout << (ans == INT_MAX ? -1 : ans) << nl;
    }
    return 0;
}