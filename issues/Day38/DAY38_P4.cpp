#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, k;
    if (!(cin >> n >> k)) return 0;

    vector<pair<int, int>> a(n);
    for (int i = 0; i < n; ++i) {
        cin >> a[i].first;
        a[i].second = i;
    }
    sort(a.begin(), a.end());

    int l = 0, r = n - 1;
    while (l < r) {
        long long sum = (long long)a[l].first + a[r].first;
        if (sum == k) {
            cout << min(a[l].second, a[r].second) << " "
                 << max(a[l].second, a[r].second) << "\n";
            return 0;
        }
        if (sum < k) ++l;
        else --r;
    }

    cout << -1 << "\n";
    return 0;
}
