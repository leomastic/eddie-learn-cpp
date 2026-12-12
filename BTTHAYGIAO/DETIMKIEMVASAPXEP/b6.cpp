
#include <bits/stdc++.h>
using namespace std;

int main() {
    freopen("RUNNING.INP", "r", stdin);
    freopen("RUNNING.OUT", "w", stdout);

    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;

    vector<int> a(n);

    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }

    sort(a.begin(), a.end());

    a.erase(unique(a.begin(), a.end()), a.end());

    if (a.size() < 2) {
        cout << -1;
    } 
    else {
        cout << a[a.size() - 2];
    }

    return 0;
}
