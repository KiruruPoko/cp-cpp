#include <bits/stdc++.h>
using namespace std; 
#define all(x) begin(x), end(x)
#define sz(x) (int)(x).size()
typedef long long ll;
typedef pair<int, int> pii; 
typedef pair<ll, ll> pll;

int dx[4] = {1, -1, 0, 0};
int dy[4] = {0, 0, 1, -1};
int g[505][505];
int n; 
bool inside(int x, int y){
    return x >= 0 && x < n && y >= 0 && y < n;
}
int dist[505][505];
void solve(){
    cin >> n; 
    for (int i = 0; i < n; i++){
        for (int j = 0; j < n; j++){
            cin >> g[i][j];
        }
    }
    queue<pii> q; 
    memset(dist, -1, sizeof(dist));
    q.push({0, 0});
    dist[0][0] = 1; 
    while (!q.empty()){
        auto [x, y] = q.front();
        q.pop();
        for (int i = 0; i < 4; i++){
            int nx = x + dx[i];
            int ny = y + dy[i];
            if (!inside(nx, ny)) continue;
            if (dist[nx][ny] != -1) continue;
            bool cond = (x + y) % 2;
            if (cond){
                if (g[nx][ny] <= g[x][y]) continue;
            }
            else {
                if (g[nx][ny] >= g[x][y]) continue;
            }
            dist[nx][ny] = dist[x][y] + 1;
            q.push({nx, ny});
        }
    }
    cout << dist[n - 1][n - 1] << '\n';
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