
#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    freopen("XOASO.INP", "r", stdin);
    freopen("XOASO.OUT", "w", stdout);

    int n;
    cin >> n;

    vector<int> a(n);
    map<int, int> cnt;

    for (int i = 0; i < n; i++) {
        cin >> a[i];
        cnt[a[i]]++;
    }

    bool found = false;

    for (int i = 0; i < n; i++) {
        if (cnt[a[i]] == 1) {
            cout << a[i] << " ";
            found = true;
        }
    }

    if (!found)
        cout << -1;

    return 0;
}
