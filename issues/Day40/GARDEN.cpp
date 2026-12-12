#include <bits/stdc++.h>
using namespace std;

int main() {
    freopen("GARDEN.INP", "r", stdin);
    freopen("GARDEN.OUT", "w", stdout);
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    long long x1, y1, x2, y2, x3, y3, x4, y4;
    cin >> x1 >> y1 >> x2 >> y2;
    cin >> x3 >> y3 >> x4 >> y4;

    long long w = max(0LL, min(x2, x4) - max(x1, x3));
    long long h = max(0LL, min(y2, y4) - max(y1, y3));

    cout << w * h;
    return 0;
}