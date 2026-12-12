#include <bits/stdc++.h>
using namespace std;

bool horizontal(char c) {
    return c == 'L' || c == 'R';
}


void solve() {
    int n;
    string s;
    cin >> n >> s;

    long long ans = 0;
    int cnt = 1;
    for (int i = 1; i < n; i++) {
        if (horizontal(s[i]) != horizontal(s[i - 1])) {
            cnt = 1;
        }
        // Same axis
        else {
            // Opposite direction
            if (s[i] != s[i-1]) {
                ans += cnt;
            }

            cnt++;
        }
    }

    cout << ans << "\n";
}



int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;

    while (t--) {
        solve();
    }

    return 0;
}