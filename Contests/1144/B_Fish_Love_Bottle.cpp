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
         ll n, m, l1, r1, l2, r2;
         cin >> n >> m >> l1 >> r1 >> l2 >> r2;

         ll diff1 = l1 - l2 + 1, diff2 = l2 - l1 + 1;

         ll f;
         if(n < l1 + 1) {
            f = 0;
         }
         else if(diff1 <= 0) {
            f = LLONG_MAX;
         }
         else {
            f = (n - l1 - 1) / diff1 + 1;
         }

         ll c;
         if(m + l1 < l2 + 1) {
            c = 0;
         }
         else if(diff2 <= 0) {
            c = LLONG_MAX;
         }
         else {
            c = (m + l1 - l2 - 1) / diff2 + 1;
         }

         if(c < f) {
            cout << "Fish" << nl;
         }
         else {
            cout << "Cat" << nl;
         }
    }
    return 0;
}