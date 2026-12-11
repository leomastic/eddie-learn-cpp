#include <bits/stdc++.h>
using namespace std;
#define ll long long

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    freopen("SN.INP", "r", stdin);
    freopen("SN.OUT", "w", stdout);

    int n;
    cin >> n;
    vector<int> a(n);
    for(int i = 0; i < n; ++i) cin >> a[i];
    sort(a.begin(), a.end());
    int last = 0;
    for(int i = 1; i < n; ++i) {
        if((a[i] - last) > 1) {
            cout << last + 1;
            return 0;
        }
        last++;
    }

    cout << "NaN";

    return 0;
}