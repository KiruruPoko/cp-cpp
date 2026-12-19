#include <bits/stdc++.h>
using namespace std; 
#define all(x) begin(x), end(x)
#define sz(x) (int)(x).size()
typedef long long ll;
typedef pair<int, int> pii; 
typedef pair<ll, ll> pll;

void solve(){
    float a, b; 
    cin >> a >> b;
    float tot = 0.0; 
    if (a * 2 <= b) cout << -1 << '\n';
    else {
        for (int i = 0;;i++) {
            tot += a;
            a *= 0.5;
            if (tot >= b) {
                cout << i + 1 << '\n';
                return;
            }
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