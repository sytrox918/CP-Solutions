#include <bits/stdc++.h>
using namespace std;

void solve() {
    int n;
    cin >> n;
    vector<int> a(n);
    int min_val = INT_MAX;
    cin >> a[0];
    for (int i = 1; i < n; i++) {
        int val;
        cin >> a[i];
        val = a[i]-a[i-1];
        min_val = min(min_val, val);
    }
    vector<int> b = a;
    sort(b.begin(), b.end());
    if (b != a) {
        cout << 0 << "\n";
        return;
    }
    else if (min_val == 0) {
        cout << 1 << "\n";
        return;
    }
    else if (min_val%2 == 0) {
        cout << min_val/2 +1 << "\n";
    }
    else {
        cout << (min_val+1)/2 << "\n";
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