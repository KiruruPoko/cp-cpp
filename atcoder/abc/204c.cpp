#include <bits/stdc++.h>
using namespace std; 
#define all(x) begin(x), end(x)
#define sz(x) (int)(x).size()
typedef long long ll;
typedef pair<int, int> pii; 
typedef pair<ll, ll> pll;

bool visited[2005];
vector<int> g[2005];
void dfs(int x){
    if (visited[x]) return; 
    visited[x] = true; 
    for (int v: g[x]){
        if (!visited[v]) dfs(v);
    }
}
void solve(){
    int n, m; 
    cin >> n >> m; 
    for (int i = 0; i < m; i++){
        int a, b; 
        cin >> a >> b; 
        g[a].push_back(b);
    }
    int ans = 0; 
    for (int i = 1; i <= n; i++){
        fill(all(visited), false);
        dfs(i);
        for (int j = 1; j <= n; j++) if (visited[j]) ans++;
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