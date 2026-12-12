#include <bits/stdc++.h>
using namespace std;

void solve() {
    int n;
    cin >> n;
    int min_val = INT_MAX;
    for (int i = 0; i < n; i++) {
        int x;
        cin >> x;
        if (x % 3 == 1 || x % 3 == 0) {
            min_val = min(min_val, x);
        }
        else{
            continue;
        }
    }
    if (min_val == INT_MAX) {
        cout << -1 << "\n";
    }
    else{
        cout << min_val << "\n";
    }      
}    

int main() {
    int t;
    cin >> t;
    while (t--) {
        solve();
    }
    return 0;
}  