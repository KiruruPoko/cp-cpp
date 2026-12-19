#include <bits/stdc++.h>
using namespace std; 
#define all(x) begin(x), end(x)
#define sz(x) (int)(x).size()
typedef long long ll;
typedef pair<int, int> pii; 
typedef pair<ll, ll> pll;

void solve(){
    string s, t, u; 
    cin >> s >> t >> u;
    bool f = false;  
    if (s[0] == u[0] || s[1] == u[0]) f = true; 
    if (t[0] == u[1] || t[1] == u[1]) f &= true; 
    else f &= false;
    cout << (f? "Yes" : "No") << '\n';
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