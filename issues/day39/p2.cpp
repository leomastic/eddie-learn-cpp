#include <bits/stdc++.h>
using namespace std;
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    freopen("USERNAME.INP", "r", stdin);
    freopen("USERNAME.OUT", "w", stdout);

    string s;
    cin >> s;
    if(s.size() < 6 || s.size() > 16) {
        cout << "NO";
        return 0;
    }
    if(!(isalpha(s[0]))) {
        cout << "NO";
        return 0;
    }
    for(int i = 0; i < s.size(); ++i) {
        if(!(isalnum(s[i]) || s[i] == '_')) {
            cout << "NO";
            return 0;
        }
    }

    cout << "YES";

    return 0;
}