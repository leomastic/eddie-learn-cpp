
#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    freopen("CHIADOAN.INP", "r", stdin);
    freopen("CHIADOAN.OUT", "w", stdout);

    int n;
    cin >> n;

    vector<int> a(n);
    long long sum = 0;

    for (int i = 0; i < n; i++) {
        cin >> a[i];
        sum += a[i];
    }

    for (int d = n; d >= 1; d--) {
        if (sum % d != 0)
            continue;

        long long target = sum / d;
        long long cur = 0;
        int cnt = 0;

        bool ok = true;

        for (int i = 0; i < n; i++) {
            cur += a[i];

            if (cur == target) {
                cnt++;
                cur = 0;
            } else if (cur > target) {
                ok = false;
                break;
            }
        }

        if (ok && cnt == d) {
            cout << d;
            break;
        }
    }

    return 0;
}
