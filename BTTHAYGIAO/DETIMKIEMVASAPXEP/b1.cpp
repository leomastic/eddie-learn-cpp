#include <bits/stdc++.h>
using namespace std;
#define ll long long

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    freopen("LECH.INP", "r", stdin);
    freopen("LECH.OUT", "w", stdout);

    int n;
    cin >> n;
    vector<int> a(n);
    for(int i = 0; i < n; ++i) cin >> a[i];
    sort(a.begin(), a.end());
    int best = abs(a[0] - a[1]);
    int last = a[1];
    for(int i = 2; i < n; ++i) {
        int dist = abs(last - a[i]);
        if(dist < best) {
            best = dist;
        }
        last = a[i];
    }
    cout << best;

    return 0;
}