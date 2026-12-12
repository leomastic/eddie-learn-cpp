#include <bits/stdc++.h>
using namespace std;

int main() {
    freopen("ROBOT.INP", "r", stdin);
    freopen("ROBOT.OUT", "w", stdout);
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    string s;
    cin >> s;

    int dx[4] = {0, 1, 0, -1};
    int dy[4] = {1, 0, -1, 0};
    string dir = "NESW";

    int x = 0, y = 0, d = 0, cnt = 0;
    for (char c : s) {
        if (c == 'L') {
            d = (d + 3) % 4;
        } else if (c == 'R') {
            d = (d + 1) % 4;
        } else {
            x += dx[d];
            y += dy[d];
            if (x == 0 && y == 0) cnt++;
        }
    }

    cout << x << " " << y << " " << dir[d] << " " << cnt;
    return 0;
}
