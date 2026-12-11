#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int N, M;
    long long T;
    if (!(cin >> N >> M >> T)) return 0;

    vector<long long> A(N), B(M);
    for (int i = 0; i < N; ++i) cin >> A[i];
    for (int j = 0; j < M; ++j) cin >> B[j];

    sort(A.begin(), A.end());
    sort(B.begin(), B.end());

    int i = 0;
    int j = M - 1;
    long long min = abs(A[0] + B[M - 1] - T);

    while (i < N && j >= 0) {
        long long sum = A[i] + B[j];
        long long diff = abs(sum - T);
        if (diff < min) {
            min = diff;
        }

        if (sum == T) {
            break;
        } else if (sum < T) {
            ++i;
        } else {
            --j;
        }
    }

    cout << min << "\n";
    return 0;
}