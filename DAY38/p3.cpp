#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    long long n, k, l = 1, r = 1e18;
    cin >> n >> k;
    vector<long long> t(n), b(n);
    for (int i = 0; i < n; i++) cin >> t[i] >> b[i];

    while (l < r) {
        long long m = (l + r) / 2, s = 0;
        for (int i = 0; i < n && s < k; i++) s += (m / t[i]) * b[i];
        if (s >= k) r = m;
        else l = m + 1;
    }

    cout << l;
}
