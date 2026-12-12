
#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    freopen("TIMKIEMK.INP", "r", stdin);
    freopen("TIMKIEMK.OUT", "w", stdout);

    int n, k;
    cin >> n >> k;

    int a[n + 1];
    int mx = -1, mn = -1;
    bool foundMax = false, foundMin = false;

    for (int i = 1; i <= n; i++) {
        cin >> a[i];

        if (a[i] <= k) {
            if (!foundMax || a[i] > mx) {
                mx = a[i];
                foundMax = true;
            }
        }

        if (a[i] >= k) {
            if (!foundMin || a[i] < mn) {
                mn = a[i];
                foundMin = true;
            }
        }
    }

    cout << (foundMax ? mx : -1) << '\n';
    cout << (foundMin ? mn : -1);

    return 0;
}
