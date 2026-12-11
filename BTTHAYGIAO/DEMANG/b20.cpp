
#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    freopen("DS.INP", "r", stdin);
    freopen("DS.OUT", "w", stdout);

    int n;
    cin >> n;

    vector<long long> cnt(n, 0);

    cnt[0] = 1;

    long long sum = 0, ans = 0;

    for (int i = 1; i <= n; i++) {
        long long x;
        cin >> x;

        sum = (sum + x) % n;

        ans += cnt[sum];
        cnt[sum]++;
    }

    cout << ans;

    return 0;
}
