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
        int n, m;
        cin >> n >> m;

        string s;
        cin >> s;

        vector<int> cnt(n, 0);
        for (int i = 0; i < m; i++) {
            int p;
            cin >> p;
            cnt[p - 1]++;
        }
        cnt[n - 1]++;
        for (int i = n - 2; i >= 0; i--) {
            cnt[i] += cnt[i + 1];
        }

        vector<int> freq(26, 0);
        for (int i = 0; i < n; i++) {
            freq[s[i] - 'a'] += cnt[i];
        }

        for (int i = 0; i < 26; i++) {
            cout << freq[i] << " ";
        }
        cout << nl;
    }
    return 0;
}
