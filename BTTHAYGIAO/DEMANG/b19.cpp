
#include <bits/stdc++.h>
using namespace std;

bool perfect(long long x) {
    if (x <= 1)
        return false;

    long long sum = 1;

    for (long long i = 2; i * i <= x; i++) {
        if (x % i == 0) {
            sum += i;

            if (i != x / i)
                sum += x / i;
        }
    }

    return sum == x;
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    freopen("HOANHAO.INP", "r", stdin);
    freopen("HOANHAO.OUT", "w", stdout);

    int n;
    cin >> n;

    int ans = 0;

    for (int i = 1; i <= n; i++) {
        long long x;
        cin >> x;

        if (perfect(x))
            ans++;
    }

    cout << ans;

    return 0;
}
