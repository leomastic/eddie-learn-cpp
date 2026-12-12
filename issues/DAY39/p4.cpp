#include <bits/stdc++.h>
using namespace std;

int main() {
    freopen("STONES.INP", "r", stdin);
    freopen("STONES.OUT", "w", stdout);
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;
    vector<long long> h(n);
    for (int i = 0; i < n; ++i) cin >> h[i];

    if (n == 1) {
        cout << 0;
        return 0;
    }

    vector<long long> dp(n);
    dp[0] = 0;
    dp[1] = abs(h[1] - h[0]);
    for (int i = 2; i < n; ++i) {
        long long c1 = dp[i - 1] + abs(h[i] - h[i - 1]);
        long long c2 = dp[i - 2] + abs(h[i] - h[i - 2]);
        dp[i] = min(c1, c2);
    }

    cout << dp[n - 1];
    return 0;
}