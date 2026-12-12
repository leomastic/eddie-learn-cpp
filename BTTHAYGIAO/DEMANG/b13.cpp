
#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    freopen("MAXSPEED.INP", "r", stdin);
    freopen("MAXSPEED.OUT", "w", stdout);

    int n;
    cin >> n;

    long long mx1 = -1, mx2 = -1;

    for (int i = 1; i <= n; i++) {
        long long x;
        cin >> x;

        x = abs(x);

        if (x >= mx1) {
            mx2 = mx1;
            mx1 = x;
        } else if (x > mx2) {
            mx2 = x;
        }
    }

    cout << mx1 * mx2;

    return 0;
}
