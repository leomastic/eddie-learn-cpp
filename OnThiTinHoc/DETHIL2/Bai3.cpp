#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    freopen("TONGK.INP", "r", stdin);
    freopen("TONGK.OUT", "w", stdout);

    int n;
    long long k;
    if (!(cin >> n >> k)) return 0;
    vector<long long> a(n);
    for (int i = 0; i < n; ++i) cin >> a[i];
    sort(a.begin(), a.end());

    int l = 0, r = n - 1;
    long long ans = 0;

    while (l < r) {
        long long sum = a[l] + a[r];
        if (sum < k) {
            l++;
        } else if (sum > k) {
            r--;
        } else {
            // sum == k
            if (a[l] == a[r]) {
                long long m = r - l + 1;
                ans += m * (m - 1) / 2;
                break;
            }
            long long left_val = a[l], right_val = a[r];
            long long cntL = 0, cntR = 0;
            while (l <= r && a[l] == left_val) {
                cntL++;
                l++;
            }
            while (r >= l && a[r] == right_val) {
                cntR++;
                r--;
            }
            ans += cntL * cntR;
        }
    }

    cout << ans;
    return 0;
}