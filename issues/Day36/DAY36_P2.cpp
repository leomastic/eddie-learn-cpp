#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    long long b;
    cin >> n >> b;

    vector<long long> a(n);
    for (long long &x : a) {
        cin >> x;
    }

    sort(a.begin(), a.end());

    long long answer = 0;
    int left = 0;
    int right = n - 1;
    while (left < right) {
        if (a[left] + a[right] <= b) {
            answer += right - left;
            ++left;
        } else {
            --right;
        }
    }

    cout << answer << '\n';
    return 0;
}
