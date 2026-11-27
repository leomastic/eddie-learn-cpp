#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    freopen("CODE.INP", "r", stdin);
    freopen("CODE.OUT", "w", stdout);

    string S;
    getline(cin, S);

    string Si;
    for (int i = 0; i < S.length(); ++i) {
        if (isalpha(S[i])) {
            Si.push_back(tolower(S[i]));
        }
    }

    cout << Si << '\n';

    string rev;
    for (int i = (int)Si.length() - 1; i >= 0; --i) {
        rev.push_back(Si[i]);
    }

    if (rev == Si) {
        cout << "YES\n";
    } else {
        cout << "NO\n";
    }

    return 0;
}