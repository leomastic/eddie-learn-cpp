#include <bits/stdc++.h>
using namespace std;

const int MAXN = 1000000;
bool ok[MAXN + 1];
int prv[MAXN + 1], nxt[MAXN + 1];

int main() {
    freopen("NEIGHBOR.INP", "r", stdin);
    freopen("NEIGHBOR.OUT", "w", stdout);
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    fill(ok + 2, ok + MAXN + 1, true);
    for (int i = 2; i * i <= MAXN; ++i) {
        if (ok[i]) {
            for (int j = i * i; j <= MAXN; j += i) ok[j] = false;
        }
    }

    int cur = -1;
    for (int i = 1; i <= MAXN; ++i) {
        if (ok[i]) cur = i;
        prv[i] = cur;
    }

    cur = -1;
    for (int i = MAXN; i >= 1; --i) {
        if (ok[i]) cur = i;
        nxt[i] = cur;
    }

    int q, x;
    cin >> q;
    while (q--) {
        cin >> x;
        cout << prv[x] << " " << nxt[x] << "\n";
    }
    return 0;
}