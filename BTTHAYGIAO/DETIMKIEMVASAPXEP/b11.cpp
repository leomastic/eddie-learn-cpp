#include <bits/stdc++.h>
using namespace std;
#define ll long long

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    freopen("DAYSO.INP", "r", stdin);
    freopen("DAYSO.OUT", "w", stdout);

    int n, k;
    cin >> n >> k;
    if(k > n) k = n;
    long long imo = 1;
    long long imt = 1;
    long long sum = 0;
    for(int i = 2; i < k; ++i) {
        sum = imo + imt;
        imo = imt;
        imt = sum;
    }

    cout << sum;

    return 0;
}