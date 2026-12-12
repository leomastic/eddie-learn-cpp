#include <bits/stdc++.h>
using namespace std;
#define ll long long

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    freopen("DOITIEN.INP", "r", stdin);
    freopen("DOITIEN.OUT", "w", stdout);

    int n;
    cin >> n;
    int ans = n / 500 + (n % 500) / 200 + ((n % 500) % 200) / 100;
    cout << ans;

    return 0;
}