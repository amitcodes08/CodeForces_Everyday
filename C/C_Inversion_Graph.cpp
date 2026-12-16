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
    
    int components = 0;
    int max_so_far = 0;
    
    for (int i = 1; i <= n; ++i) {
        int p;
        cin >> p;
        max_so_far = max(max_so_far, p);
        
        if (max_so_far == i) {
            components++;
        }
    }
    
    cout << components << "\n";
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