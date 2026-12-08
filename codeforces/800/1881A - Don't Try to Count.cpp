#include <bits/stdc++.h>
using namespace std;

using ll = long long;
using vi = vector<int>;

void solve() {
    // Your logic here
    int n, m;
    string x, s;
    cin >> n >> m;
    cin >> x >> s;

    for (int i = 0; i <= 5; i++) {
        if (x.find(s) != string::npos) {
            cout << i << "\n";
            return;
        }

        x += x;
    }
    cout << -1 << "\n";
}

int main() {
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);

    int t = 1;
    cin >> t; // Uncomment for multiple test cases
    while (t--) {
        solve();
    }
    return 0;
}   