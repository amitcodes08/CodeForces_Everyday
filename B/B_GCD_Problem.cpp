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
        ll n;
        cin >> n;

        ll a, b, c;
        c = 1;

        if(n%2 == 0) {
            cout << 2 << " " << n - 3 << " " << 1 << nl;
        }
        else {
            int m = (n - 1) / 2;
            if(m%2 == 0) {
                cout << m - 1 << " " << m + 1 << " " << 1 << nl;
            } 
            else {
                cout <<  m - 2 << " " << m + 2 << " " << 1 << nl;
            }
        }
    }
    return 0;
}