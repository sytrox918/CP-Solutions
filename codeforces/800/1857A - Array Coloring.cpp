#include <bits/stdc++.h>
using namespace std;

void solve() {
    int n;
    cin >> n;
    int sum1 = 0, sum2 = 0;
    for (int i = 0; i < n; i++) {
        int x;
        cin >> x;
        if (x % 2 != 0) {
            if (sum1%2 != 0 && sum2%2 == 0) {
                sum1 += x;
            }
            else if (sum2%2 != 0 && sum1%2 == 0) {
                sum2 += x;
            }
            else{
                sum1 += x;
            }
        }
        else{
            sum1 += x;
        }
    }
    if ((sum1%2 == 0 && sum2%2 == 0) || (sum1%2 != 0 && sum2%2 != 0)) {
        cout << "YES\n";
    }
    else{
        cout << "NO\n";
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