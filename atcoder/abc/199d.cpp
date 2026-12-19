#include <bits/stdc++.h>
using namespace std; 
#define all(x) begin(x), end(x)
#define sz(x) (int)(x).size()
typedef long long ll;
typedef pair<int, int> pii; 
typedef pair<ll, ll> pll;

vector<int> order;
vector<int> g[25];
int color[25];
bool visited[25];
int n; 
void dfs(int x){
    if (visited[x]) return; 
    visited[x] = true; 
    order.push_back(x);
    for (int v: g[x]){
        if (visited[v]) continue; 
        dfs(v);
    }
}
bool valid(int u, int c){
    for (int v: g[u]){
        if (color[v] == c) return false;
    }
    return true; 
}
ll ans = 1; 
ll search(int idx){
    if (idx == sz(order)) return 1; 
    int u = order[idx];
    ll possible = 0; 
    for (int c = 0; c < 3; c++){
        if (!valid(u, c)) continue; 
        color[u] = c; 
        possible += search(idx + 1);
        color[u] = -1; 
    }
    return possible;
}
void solve(){
    int m; 
    cin >> n >> m;
    for (int i = 0; i < m; i++){
        int a, b; 
        cin >> a >> b;
        g[a].push_back(b);
        g[b].push_back(a);
    }
    fill(all(visited), false);
    fill(all(color), -1);
    for (int i = 1; i <= n; i++){
        if (visited[i]) continue;
        order.clear();
        dfs(i);
        ans *= search(0);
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

// 20 / (sqrt(19) * sqrt(42))
