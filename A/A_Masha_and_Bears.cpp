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
    int v1, v2, v3, vm;
    cin >> v1 >> v2 >> v3 >> vm;

    int c3 = max(v3, vm);
    int c2 = max({v2, c3 + 1, 2 * vm + 1});
    int c1 = max(v1, c2 + 1);

    if (c3 <= 2 * v3 && c3 <= 2 * vm && c2 <= 2 * v2 && c1 <= 2 * v1) {
        cout << c1 << nl << c2 << nl << c3 << nl;
    } else {
        cout << -1 << nl;
    }
    return 0;
}
