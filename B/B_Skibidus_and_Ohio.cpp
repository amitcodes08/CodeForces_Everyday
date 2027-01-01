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
        string s;
        cin >> s;

        bool valid = false;
        for(int i = 0; i < s.length() - 1; i++) {
            if(s[i] == s[i+1]) {
                valid = true;
            }
        }

        if(valid) {
            cout << 1 << nl;
        }
        else {
            cout << s.length() << nl;
        }
    }
    return 0;
}