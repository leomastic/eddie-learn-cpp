#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    freopen("KHACNHAU.INP", "r", stdin);
    freopen("KHACNHAU.OUT", "w", stdout);

    int n;
    cin >> n;

    vector<int> a(n), b;

    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }

    b = a;
    sort(b.begin(), b.end());

    vector<int> ans;

    for (int i = 0; i < n; i++) {
        int l = lower_bound(b.begin(), b.end(), a[i]) - b.begin();
        int r = upper_bound(b.begin(), b.end(), a[i]) - b.begin();

        if (r - l == 1) {
            ans.push_back(a[i]);
        }
    }

    cout << ans.size() << '\n';

    for (int x : ans) {
        cout << x << " ";
    }

    return 0;
}
