#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    long long K;
    if (!(cin >> n >> K)) return 0;
    vector<long long> a(n + 1);
    for (int i = 1; i <= n; ++i) cin >> a[i];

    vector<long long> pref(n + 1, 0);
    for (int i = 1; i <= n; ++i) pref[i] = pref[i - 1] + a[i];

    deque<int> dq;
    const int INF = 1e9;
    int ans = INF;

    for (int j = 0; j <= n; ++j) {
        while (!dq.empty() && pref[j] - pref[dq.front()] >= K) {
            ans = min(ans, j - dq.front());
            dq.pop_front();
        }
        while (!dq.empty() && pref[dq.back()] >= pref[j]) {
            dq.pop_back();
        }
        dq.push_back(j);
    }

    if (ans == INF) cout << -1;
    else cout << ans;
    return 0;
}