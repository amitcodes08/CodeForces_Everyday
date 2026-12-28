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

    for(int i = 0; i < n; i++) {
        int a;
        cin >> a;

        int ans = 0;
        for(int i = 1; i * i <= a; i++) {
            if(a % i == 0) {
                ans++;

                if(a/i != i) {
                    ans++;
                }
            }

            
        }

        cout << ans << nl;
    }
    return 0;
}