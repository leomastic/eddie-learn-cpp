#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, q;
    cin >> n >> q;
    vector<int> a(n);
    vector<pair<int, int>> b(q);
    
    for (int i = 0; i < n; ++i) cin >> a[i];
    for (int i = 0; i < q; ++i) {
        cin >> b[i].first >> b[i].second;
    }

    for (int i = 0; i < q; ++i) {
        int l = lower_bound(a.begin(), a.end(), b[i].first) - a.begin();
        int r = upper_bound(a.begin(), a.end(), b[i].second) - a.begin();
        cout << r - l << '\n';
    }

    return 0;
}
