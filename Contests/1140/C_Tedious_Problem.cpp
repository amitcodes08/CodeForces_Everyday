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
        ll x;
        cin >> n >> x;

        vector<ll> a(n);

        for(int i = 0; i < n; i++) {
            cin >> a[i];
        }

        string ans = "";
        ll prev = 0;
        bool possible = true;

        char op;

        for(int i = 0; i < n; i++) {
            ll v1 = a[i];
            ll v2 = a[i] + x;
            ll v3 = a[i] * x;

            ll bestVal = LLONG_MAX;
            if(v1 >= prev && v1 < bestVal) {
                bestVal = v1;
                op = '-';
            }

            if(v2 >= prev && v2 < bestVal) {
                bestVal = v2;
                op = '+';
            }

            if(v3 >= prev && v3 < bestVal) {
                bestVal = v3;
                op = '*';
            }

            if(bestVal == LLONG_MAX) {
                possible = false;
                break;
            }

            prev = bestVal;
            ans += op;
        }

        if(!possible) {
            cout << -1 << nl;
        } else {
            cout << ans << nl;
        }
    }
    return 0;
}