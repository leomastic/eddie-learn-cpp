#include <bits/stdc++.h>
using namespace std;
#define ll long long

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    freopen("SEQGAME.INP", "r", stdin);
    freopen("SEQGAME.OUT", "w", stdout);

    int n;
    cin >> n;
    vector<ll> a(n), b(n);
    for (int i = 0; i < n; ++i) cin >> a[i];
    for (int i = 0; i < n; ++i) cin >> b[i];

    sort(a.begin(), a.end());
    sort(b.begin(), b.end());

    int i = 0, j = n - 1;
    ll ans = LLONG_MAX;

    while (i < n && j >= 0) {
        ll sum = a[i] + b[j];
        ans = min(ans, abs(sum));

        if (sum == 0) break;
        else if (sum < 0) i++;
        else j--;
    }

    cout << ans;
    return 0;
}
