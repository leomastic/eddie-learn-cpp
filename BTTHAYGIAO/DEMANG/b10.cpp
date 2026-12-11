
#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    freopen("DUYNHAT.INP", "r", stdin);
    freopen("DUYNHAT.OUT", "w", stdout);

    int n;
    cin >> n;

    vector<int> a(n);
    int cnt[1000001] = {};

    for (int i = 0; i < n; i++) {
        cin >> a[i];
        cnt[a[i]]++;
    }

    for (int i = 0; i < n; i++) {
        if (cnt[a[i]] == 1) {
            cout << a[i];
            break;
        }
    }

    return 0;
}
