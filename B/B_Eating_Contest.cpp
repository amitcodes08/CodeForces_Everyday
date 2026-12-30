#include <bits/stdc++.h>
using namespace std;

#define fastio ios::sync_with_stdio(false); cin.tie(nullptr);
#define ll long long
#define pb push_back
#define all(v) v.begin(), v.end()
#define nl '\n'
typedef pair<int, int> P;
const int MOD = 1e9 + 7;

vector<int> dirs[] = {{-1, 0}, {0, -1}, {1, 0}, {0, 1}};
int x, y;

bool check(int r, int c) {
    return abs(r - x) + abs(c - y) <= 1;
}

int main() {
    fastio;
    int t = 1;
    cin >> t;
    while (t--) {
        int n, m;

        cin >> n >> m;
        cin >> x >> y;


        x--;
        y--;

        if(x == 0 || x == n - 1 || y == 0 || y == m - 1) {
            cout << "Alice" << nl;
            continue;
        }

        vector<vector<bool>> visited(n, vector<bool>(m, false));
        queue<P> q;
        int cnt = 0;

        for (int r = 0; r < n; r++) {
            for (int c = 0; c < m; c++) {
                if ((r == 0 || r == n - 1 || c == 0 || c == m - 1) && !visited[r][c] && !check(r, c)) {
                    visited[r][c] = true;
                    cnt++;
                    q.push({r, c});

                    while (!q.empty()) {
                        auto [i, j] = q.front();
                        q.pop();

                        for (auto& d : dirs) {
                            int i_ = i + d[0];
                            int j_ = j + d[1];

                            if (i_ >= 0 && i_ < n && j_ >= 0 && j_ < m && !visited[i_][j_] && !check(i_, j_)) {
                                visited[i_][j_] = true;
                                cnt++;
                                q.push({i_, j_});
                            }
                        }
                    }
                }
            }
        }

        if(cnt % 2 == 1) {
            cout << "Alice" << nl;
        } else {
            cout << "Bob" << nl;
        }
    }
    return 0;
}