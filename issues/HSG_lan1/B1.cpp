#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("FRIEND.INP", "r", stdin);
    freopen("FRIEND.OUT", "w", stdout);
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    int N;
    if(!(cin >> N)) return 0;
    long long sum;
    if(N < 12) {
        cout << "NO";
        return 0;
    }
    for(int i = 2; i*i < N; ++i) {
        if(N%i == 0) {
            sum += i;
        }
    }
    if(sum > N) {
        cout << "YES";
        return 0;
    }

    cout << "NO";

    return 0;
}