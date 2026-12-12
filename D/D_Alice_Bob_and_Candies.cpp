#include <bits/stdc++.h>
using namespace std;

#define fastio ios::sync_with_stdio(false); cin.tie(nullptr);
#define ll long long
#define pb push_back
#define all(v) v.begin(), v.end()
#define nl '\n'

const int MOD = 1e9 + 7;

void solve() {
    int n;
    cin >> n;
    vector<int> a(n);
    for (int i = 0; i < n; ++i) {
        cin >> a[i];
    }

    int l = 0, r = n - 1;
    int moves = 0;
    int alice_total = 0, bob_total = 0;
    int last_move_sum = 0;
    bool alice_turn = true;

    while (l <= r) {
        moves++;
        int current_move_sum = 0;

        if (alice_turn) {
            while (l <= r && current_move_sum <= last_move_sum) {
                current_move_sum += a[l++];
            }
            alice_total += current_move_sum;
        } else {
            while (l <= r && current_move_sum <= last_move_sum) {
                current_move_sum += a[r--];
            }
            bob_total += current_move_sum;
        }

        last_move_sum = current_move_sum;
        alice_turn = !alice_turn;
    }

    cout << moves << " " << alice_total << " " << bob_total << "\n";
}

int main() {
    fastio;
    int t = 1;
    cin >> t;
    while (t--) {
        solve();
    }
    return 0;
}