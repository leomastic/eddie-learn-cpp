#include <bits/stdc++.h>

using namespace std;

int n;
long long d;
vector<long long> a;

bool chk(int g) {
    long long mn = a[0];
    for (int j = g; j < n; ++j) {
        mn = min(mn, a[j - g]);
        if (a[j] >= mn + d) return true;
    }
    return false;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    if (!(cin >> n >> d)) return 0;
    a.resize(n);
    for (int i = 0; i < n; ++i) cin >> a[i];

    if (!chk(0)) {
        cout << -1;
        return 0;
    }

    int l = 0, r = n - 1, ans = 0;
    while (l <= r) {
        int mid = (l + r) / 2;
        if (chk(mid)) {
            ans = mid;
            l = mid + 1;
        } else {
            r = mid - 1;
        }
    }

    cout << ans;
    return 0;
}
