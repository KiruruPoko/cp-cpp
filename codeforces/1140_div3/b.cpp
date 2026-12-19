#include <bits/stdc++.h>
using namespace std; 
#define all(x) begin(x), end(x)
#define sz(x) (int)(x).size()
typedef long long ll;
typedef pair<int, int> pii; 
typedef pair<ll, ll> pll;

void solve(){
    int n; 
    cin >> n; 
    vector<pll> p; 
    for (int i = 1; i <= n; i++){
        ll b; cin >> b; 
        p.emplace_back(b, i * 1LL);
    }
    ll ans = 0;
    sort(p.rbegin(), p.rend());
    ll cur = 1;
    for (int i = 0; i < n; i++){
        ans += abs(p[i].second - cur);
        cur = p[i].second;
    }
    cout << ans << '\n';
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