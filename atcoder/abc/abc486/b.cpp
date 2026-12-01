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
    vector<int> sq(n);
    for (int i = 0; i < n; i++) cin >> sq[i];
    for (int i = 0; i < m; i++){
        int x, y; 
        cin >> x >> y;
        for (int i = 0; i < n; i++){
            if (sq[i] == x) sq[i] = y; 
        }
    }
    sort(all(sq));
    for (int p: sq) cout << p << " ";
    cout << '\n';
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