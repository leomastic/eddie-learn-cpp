#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, k;
    cin >> n >> k;

    vector<long long> weight(n);
    long long low = 0, high = 0;
    for (long long &w : weight) {
        cin >> w;
        high += w;
        low = max(low, w);
    }

    while (low < high) {
        long long capacity = low + (high - low) / 2;
        int trips = 1;
        long long total = 0;

        for (long long w : weight) {
            if (total + w > capacity) {
                ++trips;
                total = w;
            } else {
                total += w;
            }
        }

        if (trips <= k) {
            high = capacity;
        } else {
            low = capacity + 1;
        }
    }

    cout << low << '\n';
    return 0;
}
