#include <bits/stdc++.h>
using namespace std; 
#define all(x) begin(x), end(x)
#define sz(x) (int)(x).size()
typedef long long ll;
typedef pair<int, int> pii; 
typedef pair<ll, ll> pll;

void solve(){
    int l, a, b; 
    cin >> l >> a >> b; 
    vector<bool> visited(l, false);
    vector<bool> visited2(l, false);
    int ans = 0; 
    for (int i = 0;; i += a){
        if (visited[i % l]) break;
        visited[i % l] = true; 
    }
    for (int i = 0;; i += b){
        if (visited2[i % l]) break; 
        if (visited[i % l]) ans++; 
        visited2[i % l] = true;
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