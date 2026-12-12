#include <bits/stdc++.h>
using namespace std;

int main() {
    freopen("INSUL.INP", "r", stdin);
    freopen("INSUL.OUT", "w", stdout);

    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;

    vector<int> a(n);

    long long s = 0;

    for (int i = 0; i < n; i++) {
        cin >> a[i];
        s += a[i];
    }

    sort(a.begin(), a.end());

    for (int i = 0; i < n / 2; i++) {
        s += a[n - 1 - i] - a[i];
    }

    cout << s;

    return 0;
}
