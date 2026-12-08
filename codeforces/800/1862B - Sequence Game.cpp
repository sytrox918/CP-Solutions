#include <bits/stdc++.h>
using namespace std;

void solve() {
    int n;
    cin >> n;
    vector<int> a;
    for (int i = 0; i < n; i++) {
        int x;
        cin >> x;
        a.push_back(x);
    }

    vector<int> b;
    b.push_back(a[0]);
    for (int i = 1; i < n; i++) {
        if (a[i] < a[i-1]) {
            b.push_back(a[i]);
        }

        b.push_back(a[i]);
    }
    cout << b.size() << "\n";
    for (int i = 0; i < b.size(); i++) {
        cout << b[i] << " ";
    }
    cout << "\n";
}    

int main() {


    int t;
    cin >> t;

    while (t--) {
        solve();
    }

    return 0;
}  