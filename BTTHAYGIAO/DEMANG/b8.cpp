
#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    freopen("DAYCONLT.INP", "r", stdin);
    freopen("DAYCONLT.OUT", "w", stdout);

    int n;
    cin >> n;

    int x, prev;
    cin >> prev;

    int cnt = 1, ans = 1;

    for (int i = 2; i <= n; i++) {
        cin >> x;

        if (x > prev)
            cnt++;
        else
            cnt = 1;

        ans = max(ans, cnt);
        prev = x;
    }

    cout << ans;

    return 0;
}
