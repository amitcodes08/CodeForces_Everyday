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
        int n, x;
        cin >> n >> x;

        vector<int> a(n);

        for(int i = 0; i < n; i++) {
            cin >> a[i];
        }

        if(n <= x) {
            cout << "YES" << nl;
            continue;
        }
        
        bool used = false;
        int timer = 0;
        bool ok = true;

        for(int i = 0; i < n; i++) {
            if(timer > 0) {
                timer--;
            } else if(a[i] == 1) {
                if(used) {
                    ok = false;
                    break;
                }
                used = true;
                timer = x - 1;
            }
        }

        cout << (ok ? "YES" : "NO") << nl;


    }
    return 0;
}