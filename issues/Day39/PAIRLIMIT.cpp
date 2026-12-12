#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    if(freopen("PAIRLIMIT.INP", "r", stdin) == nullptr) {
        perror("PAIRLIMIT.INP");
        return 1;
    }
    if(freopen("PAIRLIMIT.OUT", "w", stdout) == nullptr) {
        perror("PAIRLIMIT.OUT");
        return 1;
    }

    int n;
    long long k;
    cin >> n >> k;
    vector<long long> a(n);
    for (int i = 0; i < n; ++i) cin >> a[i];

    sort(a.begin(), a.end());

    long long cnt = 0;
    int l = 0;
    int r = n - 1;

    while (l < r) {
        if (a[l] + a[r] <= k) {
            cnt += (r - l);
            l++;
        } else {
            r--;
        }
    }

    cout << cnt;
    return 0;
}