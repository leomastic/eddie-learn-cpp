#include <bits/stdc++.h>
using namespace std;
#define ll long long
ll MOD = (ll)(1e09 + 7);

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;
    vector<int> a(n);
    for(int i = 0; i < n; ++i) cin >> a[i];
    int t = 0;
    int v = 0;
    int h = 0;
    for(int i = 0; i < n; ++i) {
        if(a[i] == 1) {
            t++;
        } else if(a[i] == 2) {
            v++;
        } else if(a[i] == 3) {
            h++;
        }
    }

    ll x = ((t*v) % MOD)*h % MOD;
    cout << x;

    return 0;
}