#include <bits/stdc++.h>
using namespace std;
#define ll long long

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    freopen("XHMAX.INP", "r", stdin);
    freopen("XHMAX.OUT", "w", stdout);

    int n;
    cin >> n;
    vector<int> a(n);
    for(int i = 0; i < n; ++i) cin >> a[i];
    sort(a.begin(), a.end());
    int best = 0;
    int last = a[0];
    int count = 1;
    for(int i = 1; i < n; ++i) {
        if(a[i] != last) {
            best = max(best, count);
            count = 0;
        }
        count++;
        last = a[i];
    }

    cout << best;

    return 0;
}