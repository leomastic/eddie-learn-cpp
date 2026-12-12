#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    long long target;
    cin >> n >> target;

    vector<long long> prefix(n + 1, 0);
    for (int i = 1; i <= n; ++i) {
        long long value;
        cin >> value;
        prefix[i] = prefix[i - 1] + value;
    }

    deque<int> candidates;
    int minimumLength = n + 1;

    for (int i = 0; i <= n; ++i) {
        while (!candidates.empty() &&
               prefix[i] - prefix[candidates.front()] >= target) {
            minimumLength = min(minimumLength, i - candidates.front());
            candidates.pop_front();
        }

        while (!candidates.empty() &&
               prefix[candidates.back()] >= prefix[i]) {
            candidates.pop_back();
        }
        candidates.push_back(i);
    }

    cout << (minimumLength == n + 1 ? -1 : minimumLength) << '\n';
    return 0;
}
