
#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    freopen("DAYAB.INP", "r", stdin);
    freopen("DAYAB.OUT", "w", stdout);

    int m, n;
    cin >> m >> n;

    vector<int> a(m);
    set<int> b, used;

    for (int i = 0; i < m; i++)
        cin >> a[i];

    for (int i = 0; i < n; i++) {
        int x;
        cin >> x;
        b.insert(x);
    }

    vector<int> giao, hieu;

    for (int i = 0; i < m; i++) {
        int x = a[i];

        if (used.count(x))
            continue;

        used.insert(x);

        if (b.count(x))
            giao.push_back(x);
        else
            hieu.push_back(x);
    }

    if (giao.empty())
        cout << -1;
    else {
        for (int x : giao)
            cout << x << " ";
    }

    cout << '\n';

    if (hieu.empty())
        cout << -1;
    else {
        for (int x : hieu)
            cout << x << " ";
    }

    return 0;
}
