#include <bits/stdc++.h>
using namespace std;
#define ll long long

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    freopen("TIMX.INP", "r", stdin);
    freopen("TIMX.OUT", "w", stdout);

    int n;
    cin >> n;
    vector<int> a(n);
    for(int i = 0; i < n; ++i) cin >> a[i];
    sort(a.begin(), a.end());
    int x = (a.size() - 1) / 2;
    cout << a[x];

    return 0;
}