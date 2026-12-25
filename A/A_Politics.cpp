#include <bits/stdc++.h>
using namespace std;

#define fastio ios::sync_with_stdio(false); cin.tie(nullptr);
#define ll long long
#define pb push_back
#define all(v) v.begin(), v.end()
#define nl '\n'

const int MOD = 1e9 + 7;

void solve() {
    int n, k;
    cin >> n >> k;

    string first_member;
    cin >> first_member;

    int count = 1;
    for (int i = 1; i < n; ++i) {
        string current_member;
        cin >> current_member;
        if (current_member == first_member) {
            ++count;
        }
    }

    cout << count << '\n';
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