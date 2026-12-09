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

    string s;
    cin >> s;

    vector<int> a(n), b(n);
    for (int i = 0; i < n; i++) {
        cin >> a[i] >> b[i];
    }

    int ans = count(s.begin(), s.end(), '1');

    for (int t = 1; t <= 125; t++) {
        int on = 0;
        for (int i = 0; i < n; i++) {
            if (t >= b[i] && (t - b[i]) % a[i] == 0) {
                s[i] = (s[i] == '1' ? '0' : '1');
            }
            if (s[i] == '1') on++;
        }
        ans = max(ans, on);
    }

    cout << ans << "\n";

    
    return 0;
}