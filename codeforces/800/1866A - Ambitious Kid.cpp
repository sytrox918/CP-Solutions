#include <bits/stdc++.h>
using namespace std;

void solve() {
    int n;
    cin >> n;
    int mini = INT_MAX;
    for (int i = 0; i < n; i++) {
        int x;
        cin >> x;
        mini = min(mini, abs(x));
    } 
    cout << mini << "\n";
}   

int main() {


    int t=1;

    while (t--) {
        solve();
    }

    return 0;
}  