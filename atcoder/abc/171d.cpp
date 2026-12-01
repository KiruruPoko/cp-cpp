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
    ll sum = 0; 
    map<ll, ll> cnt; 
    for (int i = 0; i < n; i++){
        ll a; 
        cin >> a; 
        cnt[a]++; 
        sum += a; 
    }
    int q; 
    cin >> q;
    while (q--){
        ll a, b; cin >> a >> b; 
        sum += (b - a) * cnt[a];
        cnt[b] += cnt[a];
        cnt[a] = 0; 
        cout << sum << '\n';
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