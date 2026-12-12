#include <bits/stdc++.h>
using namespace std;
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    freopen("TICKETS.INP", "r", stdin);
    freopen("TICKETS.OUT", "w", stdout);

    int n;
    cin >> n;
    int x = n / 10 + (n % 10) / 5 + ((n % 10) % 5) / 2 + (((n % 10) % 5) % 2) / 1;
    cout << x;

    return 0;
}