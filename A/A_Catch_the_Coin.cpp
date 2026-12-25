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

    while (n--) {
        int x, y;
        cin >> x >> y;

        if (y >= -1)
            cout << "YES\n";
        else
            cout << "NO\n";
    }

    return 0;
}