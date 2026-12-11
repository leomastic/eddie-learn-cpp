#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, m;
    if (!(cin >> n >> m)) return 0;

    vector<long long> a(n);
    for (int i = 0; i < n; ++i) cin >> a[i];

    vector<pair<long long, long long>> b(m);
    for (int i = 0; i < m; ++i) cin >> b[i].first >> b[i].second;

    sort(a.begin(), a.end());
    long long d = 0;
    for (int i = 0; i < n; ++i) d += abs(a[i] - a[n / 2]);

    long long w = (n % 2 == 0) ? (a[n / 2] - a[n / 2 - 1] + 1) : 1;
    cout << d << " " << w << "\n";

    sort(b.begin(), b.end());
    long long s = 0, l = b[0].first, r = b[0].second;

    for (int i = 1; i < m; ++i) {
        if (b[i].first <= r) {
            r = max(r, b[i].second);
        } else {
            s += r - l;
            l = b[i].first;
            r = b[i].second;
        }
    }
    s += r - l;

    cout << s << "\n";
    return 0;
}
