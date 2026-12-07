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
    int n;
    cin >> n;

    vector<ll> a(n);
    for (int i = 0; i < n; ++i) {
        cin >> a[i];
    }

    ll x, f;
    cin >> x >> f;

    ll  total_transactions = 0;
    for (int i = 0; i < n; ++i) {
        if (a[i] > x) {
            total_transactions += (a[i] + f - 1) / (x + f);
        }
    }

    cout << total_transactions * f << "\n";
    return 0;
}