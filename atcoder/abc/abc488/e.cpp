#include <bits/stdc++.h>
using namespace std; 
#define all(x) begin(x), end(x)
#define sz(x) (int)(x).size()
typedef long long ll;
typedef pair<int, int> pii; 
typedef pair<ll, ll> pll;

void solve(){
    ll n, k;   
    cin >> n >> k; 
    vector<ll> A(n + 1), p(n + 1, 0);
    map<ll, ll> cnt;
    for (int i = 1; i <= n; i++){
        cin >> A[i]; 
        p[i] = p[i - 1] + A[i];
    }
    for (ll r = n; r > 0; r--){
        for (ll l = 1; l <= r; l++){
            ll x = p[r] - p[l - 1];
            ll m = r - l + 1;
            x /= m; 
            cnt[x]++;
        }
    }
    vector<pll> B; 
    for (auto [a, b]: cnt){
        B.emplace_back(a, b);
    }
    for (int i = 1; i < sz(B); i++){
        B[i].second += B[i - 1].second; 
    }
    ll x; 
    for (int i = 0; i < sz(B); i++){
        if (B[i].second >= k){
            x = B[i].first;
            break;
        }
    }
    cout << x << '\n';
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