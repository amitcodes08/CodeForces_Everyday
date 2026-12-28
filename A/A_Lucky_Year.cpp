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
    ll n;
    cin >> n;

    ll temp = n;
    ll p = 1;

    while (temp >= 10) {
        temp /= 10;
        p *= 10;
    }

    ll next_lucky = (temp + 1) * p;
    cout << next_lucky - n << "\n";
    return 0;
}