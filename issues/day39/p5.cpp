#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    freopen("EXHIBIT.INP", "r", stdin);
    freopen("EXHIBIT.OUT", "w", stdout);

    int n;
    if (!(cin >> n)) return 0;

    long long c1 = 0, c2 = 0;
    for (int i = 0; i < n; ++i) {
        int x;
        cin >> x;
        if (x == 1) c1++;
        else c2++;
    }

    long long mod = 1000000007;
    long long pair = (c1 * (c1 - 1) / 2) % mod;
    long long ans = (pair * (c2 % mod)) % mod;

    cout << ans;
    return 0;
}