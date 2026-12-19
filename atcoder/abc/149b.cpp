#include <bits/stdc++.h>
using namespace std; 
#define all(x) begin(x), end(x)
#define sz(x) (int)(x).size()
typedef long long ll;
typedef pair<int, int> pii; 
typedef pair<ll, ll> pll;

void solve(){
    ll a, b, k; 
    cin >> a >> b >> k; 
    ll cur; 
    cur = max(0LL, k - a);
    a = max(0LL, a - k);
    if (cur > 0){
        b = max(0LL, b - cur);
    }
    cout << a << " " << b << '\n';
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