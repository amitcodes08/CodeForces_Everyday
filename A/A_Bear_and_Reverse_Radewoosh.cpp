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
    int n, c;
    cin >> n >> c;

    vector<int> p(n), t(n);

    for(int i = 0; i < n ; i++) {
        cin >> p[i];
    }

    for(int i = 0; i < n; i++) {
        cin >> t[i];
    }

    ll timer = 0;
    ll score1 = 0;
    for(int i = 0 ; i < n; i++) {
        timer += t[i];
        score1 += max(0LL, p[i] - c*timer);
    }

    ll score2 = 0;
    timer = 0;

    for(int i = n - 1; i >= 0; i--) {
        timer += t[i];
        score2 += max(0LL, p[i] - c*timer);
    }

    if(score1 > score2) {
        cout << "Limak" << nl;
    }
    else if(score2 > score1) {
        cout << "Radewoosh" << nl;
    }
    else {
        cout << "Tie" << nl;
    }

    return 0;
}