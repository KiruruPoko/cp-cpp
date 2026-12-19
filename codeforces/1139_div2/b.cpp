#include <bits/stdc++.h>
using namespace std; 
#define all(x) begin(x), end(x)
#define sz(x) (int)(x).size()
typedef long long ll;
typedef pair<int, int> pii; 
typedef pair<ll, ll> pll;

void solve(){
    ll x, k; 
    cin >> x >> k; 
    bool ans = true;
    ll trip = 3 * k; 
    ll c = k / 2; 
    if (trip - x < c || x - k < c) ans = false; 
    cout << (ans? "Yes" : "No") << '\n';
}

int main(){
    ios::sync_with_stdio(false); 
    cin.tie(nullptr); 
    int tt = 1; 
    cin >> tt;
    while (tt--){
        solve();
    }
}