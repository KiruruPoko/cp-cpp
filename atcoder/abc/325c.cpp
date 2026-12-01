#include <bits/stdc++.h>
using namespace std; 
#define all(x) begin(x), end(x)
#define sz(x) (int)(x).size()
typedef long long ll;
typedef pair<int, int> pii; 
typedef pair<ll, ll> pll;

int h, w; 
int dx[8] = {-1, 1, -1, 1, -1, 1, 0, 0};
int dy[8] = {1, 1, -1, -1, 0, 0, -1, 1};
char grid[1005][1005];
vector<vector<bool>> visited(1005, vector<bool>(1005)); 
bool inside(int x, int y){ 
    return x > 0 && x <= h && y > 0 && y <= w; 
}
void dfs(int x, int y){ 
    if (visited[x][y] || grid[x][y] == '.') return;
    visited[x][y] = true; 
    for (int i = 0; i < 8; i++){
        int nx = x + dx[i];
        int ny = y + dy[i];
        if (!inside(nx, ny)) continue;
        if (grid[nx][ny] == '.') continue; 
        dfs(nx, ny);
    }
}
void solve(){
    cin >> h >> w; 
    string s[h + 1];
    int ans = 0;
    for (int i = 1; i <= h; i++){
        cin >> s[i];
    }
    for (int i = 1; i <= h; i++){
        for (int j = 0; j < w; j++){
            grid[i][j + 1] = s[i][j];
        }
    }
    for (int i = 1; i <= h; i++){
        for (int j = 1; j <= w; j++){
            if (!visited[i][j] && grid[i][j] == '#'){
                // cout << i << " " << j << '\n';
                dfs(i, j); 
                ans++;
            }
        }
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