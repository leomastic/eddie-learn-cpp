#include <bits/stdc++.h>
using namespace std;
#define ll long long

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    freopen("MATKHAU.INP", "r", stdin);
    freopen("MATKHAU.OUT", "w", stdout);

    string S;
    cin >> S;
    if(8 > S.size() || 20 < S.size()) {
        cout << "NO";
        return 0;
    }
    bool one = true;
    pair<bool, bool> two = {false, false};
    bool three = false;
    for(int i = 0; i < S.size(); ++i) {
        if(isupper(S[i])) {
            two.first = true;
        } else if(islower(S[i])) {
            two.second = true;
        } else if(isdigit(S[i])) {
            three = true;
        }
    }

    if(two.first && two.second && three) {
        cout << "YES";
        return 0;
    }

    cout << "NO";

    return 0;
}