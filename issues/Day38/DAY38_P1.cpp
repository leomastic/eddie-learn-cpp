#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    if (!(cin >> n)) return 0;
    vector<int> a(n);
    for (int i = 0; i < n; ++i) cin >> a[i];

    sort(a.begin(), a.end());

    int csn = 0;
    int mex = 0;

    for (int i = 0; i < n; ) {
        int r = upper_bound(a.begin() + i, a.end(), a[i]) - a.begin();
        int freq = r - i;

        if (freq == 1) csn++;
        if (a[i] == mex) mex++;

        i = r;
    }

    cout << mex << " " << csn << "\n";

    return 0;
}
