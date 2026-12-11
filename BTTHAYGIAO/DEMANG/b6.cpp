
#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    freopen("CHIADAY.INP", "r", stdin);
    freopen("CHIADAY.OUT", "w", stdout);

    int n;
    cin >> n;

    int a[n + 1];

    for (int i = 1; i <= n; i++)
        cin >> a[i];

    for (int i = 1; i <= n; i++) {
        cout << a[i] << " ";

        if (i == n || a[i] > a[i + 1])
            cout << '\n';
    }

    return 0;
}
