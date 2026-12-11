#include <bits/stdc++.h>
using namespace std;
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    freopen("TAOMANG.INP", "r", stdin);
    freopen("TAOMANG.OUT", "w", stdout);

    int n;
    cin >> n;
    vector<int> a(n);
    for(int i = 0; i < n; ++i) cin >> a[i];
    vector<int> b;
    b.push_back(a[0]);
    for(int i = 1; i < n; ++i) {
        int x = b[i - 1] + a[i];
        b.push_back(x);
    }
    for(int i : b) {
        cout << i << " ";
    }

    return 0;
}