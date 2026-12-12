#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, w;
    long long k;
    cin >> n >> w >> k;

    vector<long long> a(n);
    for (int i = 0; i < n; ++i) cin >> a[i];

    long long s = 0;
    for (int i = 0; i < w; ++i) s += a[i];
    long long mx = s;

    for (int i = w; i < n; ++i) {
        s += a[i] - a[i - w];
        mx = max(mx, s);
    }

    long long cur = 0;
    int l = 0, len = 0;
    for (int r = 0; r < n; ++r) {
        cur += a[r];
        while (l <= r && cur > k) {
            cur -= a[l++];
        }
        len = max(len, r - l + 1);
    }

    cout << mx << " " << len << "\n";

    return 0;
}
