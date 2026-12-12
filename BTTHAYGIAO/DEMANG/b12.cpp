
#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    freopen("MAXSUB.INP", "r", stdin);
    freopen("MAXSUB.OUT", "w", stdout);

    int n;
    cin >> n;

    long long x;
    cin >> x;

    long long sum = x;
    long long ans = x;

    for (int i = 2; i <= n; i++) {
        cin >> x;

        sum = max(x, sum + x);
        ans = max(ans, sum);
    }

    cout << ans;

    return 0;
}
