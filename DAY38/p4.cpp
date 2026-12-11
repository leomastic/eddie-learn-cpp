#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, k;
    if (!(cin >> n >> k)) return 0;

    vector<int> a(n);
    for (int i = 0; i < n; ++i) cin >> a[i];

    unordered_map<long long, int> seen;

    for (int i = 0; i < n; ++i) {
        long long needed = (long long)k - a[i];
        
        if (seen.count(needed)) {
            cout << seen[needed] << " " << i << "\n";
            return 0;
        }
        
        seen[a[i]] = i;
    }

    cout << "NaN\n";
    return 0;
}
