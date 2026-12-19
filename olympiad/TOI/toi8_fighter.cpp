#include <bits/stdc++.h>
using namespace std; 
#define all(x) begin(x), end(x)
#define sz(x) (int)(x).size()
typedef long long ll;
typedef pair<int, int> pii; 
typedef pair<ll, ll> pll;

vector<int> cmd(1000005);
void solve(){
    int p;
    cin >> p; 
    int p1 = p; // even
    int p2 = p;  // odd
    for (int i = 0; i < 2 * p; i++){
        cin >> cmd[i];
    }
    int even = 0; 
    int odd = 0; 
    for (int i = 0; i < 2 * p; i++){
        if (cmd[i] % 2 == 0) {
            odd = 0; 
            even++; 
            p2 -= (even > 2? 3 : 1);
        }
        else {
            even = 0; 
            odd++; 
            p1 -= (odd > 2? 3 : 1);
        }
        // cout << "even: " << even << " " << "odd: " << odd << '\n';
        // cout << "P1: " << p1 << '\n';
        // cout << "P2: " << p2 << '\n';
        if (p1 <= 0) {
            cout << 1 << '\n';
            cout << cmd[i] << '\n';
            return; 
        }
        else if (p2 <= 0) {
            cout << 0 << '\n';
            cout << cmd[i] << '\n';
            return; 
        }
    }

}

int main(){
    ios::sync_with_stdio(false); 
    cin.tie(nullptr); 
    int tt = 1; 
    // cin >> tt;
    while (tt--){
        solve();
    }
}