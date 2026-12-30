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

        int a, b, c, d;
        cin >> a >> b >> c >> d;

        bool possible = false;

        for (int i = 0; i < 4; ++i) {
        if (a < b && c < d && a < c && b < d) {
            possible = true;
            break;
        }

        int temp = a;
        a = c;
        c = d;
        d = b;
        b = temp;
    }

    if (possible) {
        cout << "YES\n";
    } else {
        cout << "NO\n";
    }

    }
    return 0;
}