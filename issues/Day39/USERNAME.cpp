#include <bits/stdc++.h>
using namespace std;
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    if(freopen("USERNAME.INP", "r", stdin) == nullptr) {
        perror("USERNAME.INP");
        return 1;
    }
    if(freopen("USERNAME.OUT", "w", stdout) == nullptr) {
        perror("USERNAME.OUT");
        return 1;
    }

    string s;
    cin >> s;
    if(s.size() < 6 || s.size() > 16) {
        cout << "NO";
        return 0;
    }
    auto isLetter = [](char c) {
        return (c >= 'A' && c <= 'Z') || (c >= 'a' && c <= 'z');
    };
    auto isDigit = [](char c) {
        return c >= '0' && c <= '9';
    };
    if(!isLetter(s[0])) {
        cout << "NO";
        return 0;
    }
    bool hasDigit = false;
    for(char c : s) {
        if(!(isLetter(c) || isDigit(c) || c == '_')) {
            cout << "NO";
            return 0;
        }
        hasDigit = hasDigit || isDigit(c);
    }
    if(!hasDigit) {
        cout << "NO";
        return 0;
    }

    cout << "YES";

    return 0;
}