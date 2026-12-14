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

    string s;
    cin >> s;
    
    int balance = 0;
    int min_balance = 0;

    for (char c : s) {
        if (c == '(') {
            balance++;
        } else {
            balance--;
        }
        min_balance = min(min_balance, balance);
    }

    if (balance == 0 && min_balance >= -1) {
        cout << "Yes\n";
    } else {
        cout << "No\n";
    }
    return 0;
}