#include <bits/stdc++.h>
using namespace std; 
#define all(x) begin(x), end(x)
#define sz(x) (int)(x).size()
typedef long long ll;
typedef pair<int, int> pii; 
typedef pair<ll, ll> pll;

vector<pii> g[200005];
int n; 
ll dfs(int x, ll cur, ll ans){
    ans += cur; 
    for (auto [v, w]: g[x]){
        if (w > cur){
            dfs(v, cur, ans);
        }
    }
    return ans; 
}   
void solve(){
    int m; 
    cin >> n >> m; 
    for (int i = 0; i < m; i++){
        int a, b, w; 
        cin >> a >> b >> w; 
        g[a].push_back({b, w});
        g[b].push_back({a, w});
    }    
    ll ans = 0; 
    for (int i = 0; i < n; i++){
        ans = max(ans, dfs(i, 0, 0));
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