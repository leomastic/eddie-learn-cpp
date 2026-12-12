#include <iostream>
#include <vector>

using namespace std;

int n;
long long k;
vector<long long> t, b;

bool ok(long long x) {
    long long s = 0;
    for (int i = 0; i < n; i++) {
        long long c = x / t[i];
        if (c > 0 && b[i] > (k - s) / c) return true;
        s += c * b[i];
        if (s >= k) return true;
    }
    return false;
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    cin >> n >> k;
    t.resize(n);
    b.resize(n);
    for (int i = 0; i < n; i++) cin >> t[i] >> b[i];

    long long l = 1, r = 1e18, ans = r;
    while (l <= r) {
        long long mid = l + (r - l) / 2;
        if (ok(mid)) {
            ans = mid;
            r = mid - 1;
        } else {
            l = mid + 1;
        }
    }

    cout << ans;
    return 0;
}
