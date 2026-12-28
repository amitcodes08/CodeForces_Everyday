#include <iostream>
#include <vector>
#include <string>
#include <algorithm>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin >> t;

    while (t--) {
        int n;
        cin >> n;

        vector<string> mat(n);
        for (int i = 0; i < n; i++) {
            cin >> mat[i];
        }

        int x = n / 2;
        int y = (n + 1) / 2;
        int ans = 0;

        for (int i = 0; i < x; i++) {
            for (int j = 0; j < y; j++) {
                int ones = 0;
                ones += mat[i][j] - '0';
                ones += mat[j][n - i - 1] - '0';
                ones += mat[n - i - 1][n - j - 1] - '0';
                ones += mat[n - j - 1][i] - '0';

                ans += min(ones, 4 - ones);
            }
        }

        cout << ans << '\n';
    }

    return 0;
}
