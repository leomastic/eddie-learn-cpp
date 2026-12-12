#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    freopen("FIBONACCI.INP", "r", stdin);
    freopen("FIBONACCI.OUT", "w", stdout);

    int n;
    cin >> n;

    vector<long long> a(n);

    for (int i = 0; i < n; i++)
        cin >> a[i];

    long long f1 = 1, f2 = 1;

    for (int i = 0; i < n; i++) {
        long long f;

        if (i == 0 || i == 1)
            f = 1;
        else {
            f = f1 + f2;
            f1 = f2;
            f2 = f;
        }

        if (a[i] != f) {
            cout << a[i];
            return 0;
        }
    }

    for (int i = 0; i < n; i++)
        cout << a[i] << " ";

    return 0;
}
