#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    freopen("DELIVERY.INP", "r", stdin);
    freopen("DELIVERY.OUT", "w", stdout);

    int m, n;
    if (!(cin >> m >> n)) return 0;

    vector<vector<long long>> dp(m, vector<long long>(n));
    for (int i = 0; i < m; ++i) {
        for (int j = 0; j < n; ++j) {
            cin >> dp[i][j];
        }
    }

    for (int j = 1; j < n; ++j) dp[0][j] += dp[0][j - 1];
    for (int i = 1; i < m; ++i) dp[i][0] += dp[i - 1][0];

    for (int i = 1; i < m; ++i) {
        for (int j = 1; j < n; ++j) {
            dp[i][j] += min(dp[i - 1][j], dp[i][j - 1]);
        }
    }

    cout << dp[m - 1][n - 1];
    return 0;
}
