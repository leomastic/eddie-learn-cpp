
#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    freopen("TONG.INP", "r", stdin);
    freopen("TONG.OUT", "w", stdout);

    int n;
    cin >> n;

    vector<int> a(n + 1);
    int first = -1, last = -1;

    for (int i = 1; i <= n; i++) {
        cin >> a[i];

        if (a[i] == 0) {
            if (first == -1)
                first = i;
            last = i;
        }
    }

    long long sum = 0;

    for (int i = first + 1; i < last; i++)
        sum += a[i];

    cout << sum;

    return 0;
}
