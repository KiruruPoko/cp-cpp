#include <bits/stdc++.h>
using namespace std; 
#define all(x) begin(x), end(x)
#define sz(x) (int)(x).size()
typedef long long ll;
typedef pair<int, int> pii; 
typedef pair<ll, ll> pll;

const ll INF = 1e18 + 7; 
struct ascending{
    bool operator()(const pll &a, const pll &b) const {
        return a.second > b.second;
    }
};
using pq_min = priority_queue<pll, vector<pll>, ascending>;
vector<pll> g[100005];
int n; 
vector<ll> dijkstra(int x){
    vector<bool> visited(n + 1, false);
    vector<ll> dist(n + 1, INF);
    pq_min pq; 
    dist[x] = 0; 
    pq.push({x, 0});
    while (!pq.empty()){
        auto cur = pq.top();
        pq.pop();
        if (visited[cur.first]) continue; 
        visited[cur.first] = true; 
        for (auto [v, w]: g[cur.first]){
            if (!visited[v]){
                if (dist[cur.first] + w < dist[v]){
                    dist[v] = dist[cur.first] + w; 
                    pq.push({v, dist[v]});
                }
            }
        }
    }
    return dist; 
}
void solve(){
    int m; 
    cin >> n >> m; 
    vector<tuple<ll, ll, ll>> road;
    for (int i = 0; i < m; i++){    
        ll a, b, w; 
        cin >> a >> b >> w; 
        road.emplace_back(a, b, w);
    }
    int K; cin >> K; 
    vector<bool> repair(m + 1, false);
    for (int i = 0; i < K; i++){
        int e; cin >> e; 
        e--; 
        repair[e] = true; 
    }
    for (int i = 0; i < m; i++){
        if (repair[i]) continue;
        ll a = get<0>(road[i]);
        ll b = get<1>(road[i]);
        ll w = get<2>(road[i]);
        g[a].emplace_back(b, w);
        g[b].emplace_back(a, w);
    }
    auto dist2 = dijkstra(1);
    for (int i = 0; i < m; i++){
        if (repair[i]){
            ll a = get<0>(road[i]);
            ll b = get<1>(road[i]);
            ll w = get<2>(road[i]);
            g[a].emplace_back(b, w);
            g[b].emplace_back(a, w);   
        }
        else continue;
    }
    auto dist = dijkstra(1);
    ll ans1 = dist[n];
    ll ans2 = dist2[n];
    cout << (ans1 == INF? -1 : ans1) << '\n';
    cout << (ans2 == INF? -1 : ans2) << '\n';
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