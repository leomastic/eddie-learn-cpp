#include <bits/stdc++.h>
using namespace std;
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    freopen("TAOB.INP", "r", stdin);
    freopen("TAOB.OUT", "w", stdout);

    int n;
    cin >> n;
    vector<int> a(n);
    for(int i = 0; i < n; ++i) cin >> a[i];
    vector<int> b;
    int max = a[0];
    b.push_back(max);
    for(int i = 1; i < n; ++i) {
        max = std::max(max, a[i]);
        b.push_back(max);
    }
    for(int i : b) {
        cout << i << " ";
    }

    return 0;
}