#include <bits/stdc++.h>
using namespace std;

#define fastio ios::sync_with_stdio(false); cin.tie(nullptr);
#define ll long long
#define pb push_back
#define all(v) v.begin(), v.end()
#define nl '\n'

const int MOD = 1e9 + 7;

const int MAX_LIMIT = 6000000;
const int MAX_N = 400000;

vector<ll> prime_pref;

void preCompute() {
    vector<bool> is_prime(MAX_LIMIT + 1, true);
    is_prime[0] = is_prime[1] = false;
    prime_pref.reserve(MAX_N + 1);
    prime_pref.push_back(0);

    for (ll i = 2; i <= MAX_LIMIT && prime_pref.size() <= MAX_N; i++) {
        if (is_prime[i]) {
            prime_pref.push_back(prime_pref.back() + i);
            for (ll j = i * i; j <= MAX_LIMIT; j += i) {
                is_prime[j] = false;
            }
        }
    }
}

void solve() {
    int n;
    cin >> n;
    vector<ll> a(n);
    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }

    sort(a.rbegin(), a.rend());

    ll cur_sum = 0;
    int max_k = 0;
    for (int k = 1; k <= n; k++) {
        cur_sum += a[k - 1];
        if (cur_sum >= prime_pref[k]) {
            max_k = k;
        }
    }

    cout << n - max_k << nl;
}

int main() {
    fastio;

    preCompute();

    int t = 1;
    cin >> t;
    while (t--) {
        solve();
    }
    return 0;
}