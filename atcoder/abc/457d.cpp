#include <bits/stdc++.h>
using namespace std; 
#define all(x) begin(x), end(x)
#define sz(x) (int)(x).size()
typedef long long ll;
typedef pair<int, int> pii; 
typedef pair<ll, ll> pll;

ll n, k; 
vector<ll> a(200005);
bool check(ll x){
    ll st = 0; 
    for (int i = 1; i <= n; i++){
        if (a[i] >= x) continue;
        st += (x - a[i] + i - 1) / i; 
        if (st > k) return false;
    }
    return st <= k;  
}
void solve(){
    cin >> n >> k; 
    for (int i = 1; i <= n; i++) cin >> a[i]; 
    ll lo = 0, hi = 2e18; 
    while (lo < hi){
        ll m = (lo + hi + 1) >> 1; 
        if (check(m)) lo = m; 
        else hi = m - 1; 
    }
    cout << lo << '\n';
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