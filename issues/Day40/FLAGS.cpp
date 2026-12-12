#include <bits/stdc++.h>
using namespace std;

int main() {
    freopen("FLAGS.INP", "r", stdin);
    freopen("FLAGS.OUT", "w", stdout);
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;

    long long mod = 1000000007;
    if (n == 1) {
        cout << 2;
        return 0;
    }

    long long a = 2, b = 3;
    for (int i = 3; i <= n; ++i) {
        long long c = (a + b) % mod;
        a = b;
        b = c;
    }

    cout << b;
    return 0;
}