#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    string s;
    cin >> s;

    array<int, 26> frequency{};
    for (char c : s) {
        ++frequency[c - 'a'];
    }

    int oddCount = 0;
    for (int count : frequency) {
        if (count % 2 != 0) {
            ++oddCount;
        }
    }

    if (oddCount > (s.size() % 2 ? 1 : 0)) {
        cout << "NO\n";
        return 0;
    }

    int changes = 0;
    for (int i = 0; i < static_cast<int>(s.size()) / 2; ++i) {
        if (s[i] != s[s.size() - 1 - i]) {
            ++changes;
        }
    }

    cout << "YES\n" << changes << '\n';
    return 0;
}
