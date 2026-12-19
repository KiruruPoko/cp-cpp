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
    vector<int> p(n + 1);
    for (int i = 1; i <= n; i++){
        cin >> p[i];
    }
    vector<int> pos(n + 1);
    iota(all(pos), 0);
    vector<int> next(n + 1);
    for (int k = n; k > 0; k /= 2) {
        if (k % 2 == 1){
            for (int i = 1; i <= n; i++){
                pos[i] = p[pos[i]];
            }
        }
        for (int i = 1; i <= n; i++){
            next[i] = p[p[i]];
        }
        swap(p, next);
    }
    vector<int> cnt(n + 1, 0);  
    ll ans = 0;
    for (int i = 1; i <= n; i++) cnt[pos[i]]++;
    for (int i = 1; i <= n; i++){
        ll c = cnt[i];
        ans += c * (c - 1) / 2;
    }
    cout << ans << '\n';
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