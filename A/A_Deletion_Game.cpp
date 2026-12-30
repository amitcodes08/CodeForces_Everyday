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
        int n;
        cin >> n;

        vector<int> a(n);

        for(int i = 0; i < n; i++) {
            cin >> a[i];
        }

        int ans = 0;

        for(int i = n - 1; i >= 0; i--) {
            int num = a[i];
            unordered_map<int, int> mp;

            for(int j = 0; j < i; j++) {
                mp[a[j]]++;

                if(mp.count(num - a[j])) {
                    ans++;
                    break;
                }
            }
        }

        cout << ans << nl;
    }
    return 0;
}