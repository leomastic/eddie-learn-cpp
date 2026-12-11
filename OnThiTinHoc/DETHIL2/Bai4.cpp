#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    freopen("KHOTANG.INP", "r", stdin);
    freopen("KHOTANG.OUT", "w", stdout);

    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int m, n;
    if (!(cin >> m >> n)) return 0;

    vector<vector<long long>> dp(m + 1, vector<long long>(n + 1, 0));

    for (int i = 1; i <= m; ++i) {
        for (int j = 1; j <= n; ++j) {
            long long gold;
            cin >> gold;
            dp[i][j] = gold + max(dp[i - 1][j], dp[i][j - 1]);
        }
    }

    cout << dp[m][n] << "\n";

    return 0;
}
