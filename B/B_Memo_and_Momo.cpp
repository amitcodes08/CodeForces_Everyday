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
    ll a, b, k;
    cin >> a >> b >> k;

    bool a_div = (a % k == 0);
    bool b_div = (b % k == 0);

    if (a_div && b_div) {
        cout << "Both" << nl;
    } else if (a_div) {
        cout << "Memo" << nl;
    } else if (b_div) {
        cout << "Momo" << nl;
    } else {
        cout << "No One" << nl;
    }

    return 0;
}
