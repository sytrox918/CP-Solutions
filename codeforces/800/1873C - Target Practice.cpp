#include <bits/stdc++.h>
using namespace std;

void solve() {
    int score = 0;
    for (int i = 1; i <= 10; i++) {
        string x;
        cin >> x;

        for (int j = 1; j <= 10; j++) {
            if (x[j-1] == 'X') {
                score += min({i, 11-i, j, 11-j});
            }
        }
    }
    cout << score << "\n";
}    

int main() {


    int t;
    cin >> t;

    while (t--) {
        solve();
    }

    return 0;
}  