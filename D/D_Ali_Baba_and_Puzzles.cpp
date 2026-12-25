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
    ll a, b, c, d;
    cin >> a >> b >> c >> d;

    string output = "NO";

    if (a + b - c == d)
        output = "YES";
    else if (a + b * c == d)
        output = "YES";
    else if (a - b + c == d)
        output = "YES";
    else if (a - b * c == d)
        output = "YES";
    else if (a * b + c == d)
        output = "YES";
    else if (a * b - c == d)
        output = "YES";

    cout << output << nl;
    return 0;
}