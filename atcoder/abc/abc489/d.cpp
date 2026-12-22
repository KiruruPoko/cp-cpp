#include <bits/stdc++.h>
using namespace std; 
#define all(x) begin(x), end(x)
#define sz(x) (int)(x).size()
typedef long long ll;
typedef pair<int, int> pii; 
typedef pair<ll, ll> pll;

int topo_sort(const vector<int> g[], vector<int> in_deg, int N){
    vector<int> res; 
    queue<int> q; 
    for (int i = 1; i <= N; i++){
        if (in_deg[i] == 0) q.push(i);
    }
    while (!q.empty()){
        int temp = q.front();
        q.pop();
        res.push_back(temp);
        for (int u: g[temp]) {
            in_deg[u]--;
            if (in_deg[u] == 0) q.push(u);
        }
    }
    return sz(res);
}
vector<int> g[200005];
void solve(){
    int n; 
    cin >> n; 
    vector<int> in_deg(n + 1, 0);
    for (int i = 1; i <= n; i++){
        int a; cin >> a; 
        g[i].push_back(a);
        in_deg[a]++;
    }
    int cnt = topo_sort(g, in_deg, n);
    cout << n - cnt << '\n';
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