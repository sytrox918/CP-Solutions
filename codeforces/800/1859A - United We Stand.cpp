#include <bits/stdc++.h>
using namespace std;

//using alias
using ll = long long;
using vi = vector<int>;
using vll = vector<ll>;
using pi = pair<int, int>;

void solve() {
    ll n;
    cin >> n;
    vll a;
    for(int i=0; i<n; i++){
        int x;
        cin >> x;
        a.push_back(x);
    }
    vll b;
    vll c;
    ll max = *max_element(a.begin(), a.end());
    for( auto x : a){
        if(x==max){
            c.push_back(x);
        }
        else{
            b.push_back(x);
        }
    }

    if(b.size()==0){
        cout << -1 << "\n";

    }
    else{
        cout << b.size() << " " << c.size() << "\n";
        for(int i=0; i<b.size(); i++){
            cout << b[i] << " ";
        }
        cout << "\n";
        for(int i=0; i<c.size(); i++){
            cout << c[i] << " ";
        }
        cout << "\n";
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