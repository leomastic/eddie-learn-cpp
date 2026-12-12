
#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    freopen("MANGDEM.INP", "r", stdin);
    freopen("MANGDEM.OUT", "w", stdout);

    int n;
    cin >> n;

    vector<int> a(n + 1);
    
    for (int i = 1; i <= n; i++)
        cin >> a[i];

    for (int i = 1; i <= n; i++) {
        int dem = 0;

        for (int j = 1; j < i; j++) {
            if (a[i] >= a[j])
                dem++;
        }

        cout << dem << " ";
    }

    return 0;
}
