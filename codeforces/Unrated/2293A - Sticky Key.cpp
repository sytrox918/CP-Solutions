#include <bits/stdc++.h>
using namespace std;

void solve() {
    int n;
    cin >> n;
    string s;
    cin >> s;
    if (s.length() == n){
        cout << "1" << "\n";
    }
    int count = 0;
    string ans = "";
    for (int i = 0; i < n; i++) {
        if (s[i] == s[i + 1] && (i == 0 || s[i] != s[i - 1])) {
            count++;
        }
    }
    cout << count << "\n";
}   

int main() {
    int t;
    cin >> t;
    while (t--) {
        solve();
    }
    return 0;
}  