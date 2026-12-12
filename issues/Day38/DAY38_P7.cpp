#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, q;
    cin >> n >> q;

    vector<long long> p(n + 1, 0);
    for (int i = 0; i < n; ++i) {
        long long x;
        cin >> x;
        p[i + 1] = p[i] + x;
    }

    while (q--) {
        int l, r;
        cin >> l >> r;
        cout << p[r + 1] - p[l] << "\n";
    }

    return 0;
}