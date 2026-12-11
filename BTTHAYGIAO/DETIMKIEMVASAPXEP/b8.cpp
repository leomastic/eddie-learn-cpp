#include <bits/stdc++.h>
using namespace std;
#define ll long long

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    freopen("CASO.INP", "r", stdin);
    freopen("CASO.OUT", "w", stdin);

    int n;
    cin >> n;
    vector<int> a(n);
    for(int i = 0; i < n; ++i) cin >> a[i];
    sort(a.begin(), a.end());
    int last = a[0];
    int count = 0;
    int freq = 1;
    for(int i = 1; i < n; ++i) {
         if(last == a[i]) {
            freq++;
        } else {
            freq = 1;
        }
        if(last == a[i] && (a[i + 1] != a[i] || n - 1 == i)) {
            int x = freq * (freq - 1) / 2;
            count += x;
        }
        last = a[i];
    }

    cout << count;

    return 0;
}