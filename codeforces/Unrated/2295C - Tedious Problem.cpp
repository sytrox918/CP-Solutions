#include <bits/stdc++.h>
using namespace std;

void solve() {
    int n;
    long long x;
    cin >> n >> x;

    vector<long long> a(n);

    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }

    string s = "-";

    for (int i = 0; i < n - 1; i++) {

        if (a[i] > a[i+1]) {

            long long add = a[i+1] + x;
            long long mul = a[i+1] * x;

            if (add >= a[i] && mul >= a[i]) {
                if (add <= mul) {
                    s.push_back('+');
                    a[i+1] = add;
                }
                else {
                    s.push_back('*');
                    a[i+1] = mul;
                }
            }
            else if (add >= a[i]) {
                s.push_back('+');
                a[i+1] = add;
            }
            else if (mul >= a[i]) {
                s.push_back('*');
                a[i+1] = mul;
            }
            else {
                cout << -1 << "\n";
                return;
            }
        }
        else {
            s.push_back('-');
        }
    }

    cout << s << "\n";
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