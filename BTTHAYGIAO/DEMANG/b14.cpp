
#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    freopen("MAXSUBD.INP", "r", stdin);
    freopen("MAXSUBD.OUT", "w", stdout);

    int n, d;
    cin >> n >> d;

    vector<long long> a(n);

    long long sum = 0;

    for (int i = 0; i < n; i++) {
        cin >> a[i];

        if (i < d)
            sum += a[i];
    }

    long long ans = sum;

    for (int i = d; i < n; i++) {
        sum += a[i] - a[i - d];
        ans = max(ans, sum);
    }

    cout << ans;

    return 0;
}
