#include <bits/stdc++.h>
using namespace std;
#define ll long long

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    freopen("SOCUOI.INP", "r", stdin);
    freopen("SOCUOI.OUT", "w", stdout);

    string s;
    getline(cin, s);

    int index = 0;
    for (int i = 0; i < s.size(); ++i) {
        if (s[i] == ' ') continue;
        
        if (s[i] == '1') {
            cout << index;
            return 0;
        }
        index++;
    }

    cout << "NaN";

    return 0;
}