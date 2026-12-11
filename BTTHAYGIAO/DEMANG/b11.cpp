
#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    freopen("DAYCON.INP", "r", stdin);
    freopen("DAYCON.OUT", "w", stdout);

    int n;
    cin >> n;

    long long sum = 0, ans = 0;
    bool found = false;

    for (int i = 1; i <= n; i++) {
        long long x;
        cin >> x;

        if (x > 0) {
            sum += x;
            found = true;
        } else {
            ans = max(ans, sum);
            sum = 0;
        }
    }

    ans = max(ans, sum);

    cout << (found ? ans : -1);

    return 0;
}
