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

    vector<int> b(n);
    vector<int> a(n);

    for(int i = 0; i < n; i++) {
        cin >> b[i];
    }

    a[0] = b[0];
    int x = a[0];

    for(int i = 1; i < n; i++) {
        a[i] = b[i] + x;
        x = max(x, a[i]);
    }

    for(int i = 0; i < n; i++) {
        cout << a[i] << " ";
    }


    return 0;
}