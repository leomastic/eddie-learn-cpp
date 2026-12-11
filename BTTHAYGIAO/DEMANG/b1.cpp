#include <bits/stdc++.h>
using namespace std;
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    freopen("MINA.INP", "r", stdin);
    freopen("MINA.OUT", "w", stdout);

    int n;
    cin >> n;
    vector<int> a(n);
    for(int i = 0; i < n; ++i) cin >> a[i];
    vector<int> alt = a;
    sort(alt.begin(), alt.end());
    int min = alt[0];
    cout << min << '\n';
    for(int i = 0; i < n; ++i) {
        if(a[i] == min) cout << i + 1 << " ";
    }

    return 0;
}