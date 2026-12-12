
#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    freopen("DAYHH.INP", "r", stdin);
    freopen("DAYHH.OUT", "w", stdout);

    int n;
    long long k;
    cin >> n >> k;

    vector<long long> a(n);

    for (int i = 0; i < n; i++)
        cin >> a[i];

    long long ans = 0;

    for (int l = 0; l < n; l++) {
        long long sum = 0;

        for (int r = l; r < n; r++) {
            sum += a[r];

            if (sum >= k)
                ans = max(ans, sum / (r - l + 1));
        }
    }

    cout << ans;

    return 0;
}
