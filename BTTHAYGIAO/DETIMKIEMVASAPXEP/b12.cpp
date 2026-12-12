#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    freopen("DAYAB.INP", "r", stdin);
    freopen("DAYAB.OUT", "w", stdout);

    int n, m;
    cin >> n >> m;
    vector<int> a(n);
    for (int i = 0; i < n; ++i) cin >> a[i];

    set<int> b;
    for (int i = 0; i < m; ++i) {
        int x;
        cin >> x;
        b.insert(x);
    }

    set<int> used;
    vector<int> c, d;
    for (int x : a) {
        if (used.count(x)) continue;
        used.insert(x);
        if (b.count(x)) c.push_back(x);
        else d.push_back(x);
    }

    if (c.empty()) cout << -1;
    else for (int x : c) cout << x << " ";
    cout << "\n";

    if (d.empty()) cout << -1;
    else for (int x : d) cout << x << " ";

    return 0;
}