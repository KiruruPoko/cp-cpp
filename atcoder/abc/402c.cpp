#include <bits/stdc++.h>
using namespace std; 
#define all(x) begin(x), end(x)
#define sz(x) (int)(x).size()
typedef long long ll;
typedef pair<int, int> pii; 
typedef pair<ll, ll> pll;

void solve(){
   int n, m;    
   cin >> n >> m; 
   vector<int> need(m);
   vector<vector<int>> ing(n);
   int ans = 0;
   for (int i = 0; i < m; i++){
        int k; 
        cin >> k; 
        need[i] = k; 
        for (int j = 0; j < k; j++){
            int a; cin >> a; 
            a--; 
            ing[a].push_back(i);
        }
   }
   for (int i = 0; i < n; i++){
        int b; cin >> b;
        b--; 
        for (int menu: ing[b]){
            need[menu]--;
            if (need[menu] == 0) ans++;
        }
        cout << ans << '\n';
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