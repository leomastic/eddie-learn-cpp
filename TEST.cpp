#include <bits/stdc++.h>

using namespace std;
#define ll long long

bool ok(const vector<ll>& a, int k, ll x) {
        
}

ll solve(const vector<ll>& a, int k) {
    ll recent = *max_element(a.begin(), a.end());
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, m;
    if(!(cin >> n >> m)) return 0;
    vector<ll> h(n);
    for(int i = 0; i < n; ++i) cin >> h[i];

    ll ans = solve(h, m);

    cout << ans;

    return 0;
}