#include <bits/stdc++.h>
using namespace std;

#define fastio ios::sync_with_stdio(false); cin.tie(nullptr);
#define ll long long
#define pb push_back
#define all(v) v.begin(), v.end()
#define nl '\n'

const int MOD = 1e9 + 7;

int count_wins(const vector<int>& a, int pos) {
    int n = a.size();
    int my_rating = a[pos];
    
    for (int i = 0; i < pos; ++i) {
        if (a[i] > my_rating) {
            return 0;
        }
    }
    
    int wins = (pos > 0) ? 1 : 0;
    
    for (int i = pos + 1; i < n; ++i) {
        if (a[i] < my_rating) {
            wins++;
        } else {
            break;
        }
    }
    
    return wins;
}

void solve() {
    int n, k;
    cin >> n >> k;
    --k;
    
    vector<int> a(n);
    for (int i = 0; i < n; ++i) {
        cin >> a[i];
    }
    
    
    vector<int> b = a;
    swap(b[0], b[k]);
    int ans = count_wins(b, 0);
    
    for (int i = 0; i < k; ++i) {
        if (a[i] > a[k]) {
            vector<int> c = a;
            swap(c[i], c[k]);
            ans = max(ans, count_wins(c, i));
            break;
        }
    }
    
    cout << ans << "\n";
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