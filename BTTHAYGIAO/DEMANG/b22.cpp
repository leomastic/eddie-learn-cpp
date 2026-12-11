
#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    freopen("TRONGXE.INP", "r", stdin);
    freopen("TRONGXE.OUT", "w", stdout);

    int k;
    cin >> k;

    map<int, int> cnt;

    for (int i = 1; i <= k; i++) {
        int x;
        cin >> x;
        cnt[x]++;
    }

    long long ans = 0;

    for (auto p : cnt) {
        int x = p.second;

        if (x <= 5)
            ans += 100;
        else
            ans += 100 + (x - 5);
    }

    cout << ans;

    return 0;
}
