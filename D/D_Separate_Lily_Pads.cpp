#include <bits/stdc++.h>
using namespace std;

#define fastio ios::sync_with_stdio(false); cin.tie(nullptr);
#define ll long long
#define pb push_back
#define all(v) v.begin(), v.end()
#define nl '\n'

const int MOD = 1e9 + 7;

void solve() {
    int n;
    cin >> n;

    vector<ll> lily(n);
    map<ll, ll> frogs;
    for (int i = 0; i < n; i++) {
        cin >> lily[i];
        frogs[lily[i]]++;
    }

    ll MAX_PAD = 1LL << 30;
    ll t = 0;
    ll f = 0;

    for (auto [pad, count] : frogs) {
        if (count <= 1) continue;

        ll moving = count - 1;
        t += moving;

        ll next_pad = pad + (pad & -pad);
        if (next_pad >= MAX_PAD) {
            f += moving;
        } else {
            frogs[next_pad] += moving;
        }
    }

    t += f * (f - 1) / 2;

    cout << t << nl;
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