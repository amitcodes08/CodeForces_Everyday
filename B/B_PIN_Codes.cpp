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
    vector<string> pins(n);
    map<string, int> freq;

    for (int i = 0; i < n; ++i) {
        cin >> pins[i];
        freq[pins[i]]++;
    }

    int changes = 0;
    for (int i = 0; i < n; ++i) {
        if (freq[pins[i]] > 1) {
            freq[pins[i]]--;
            changes++;
            for (char d = '0'; d <= '9'; ++d) {
                string candidate = pins[i];
                candidate[0] = d;
                if (freq[candidate] == 0) {
                    pins[i] = candidate;
                    freq[pins[i]] = 1;
                    break;
                }
            }
        }
    }

    cout << changes << nl;
    for (const string& p : pins) {
        cout << p << nl;
    }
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