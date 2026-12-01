#include <bits/stdc++.h>
using namespace std; 
#define all(x) begin(x), end(x)
#define sz(x) (int)(x).size()
typedef long long ll;
typedef pair<int, int> pii; 
typedef pair<ll, ll> pll;

const ll INF = 1e18;
void solve(){
    int n; 
    cin >> n; 
    vector<ll> l(n), p(n);
    for (int i=0; i<n; i++){
        cin >> l[i] >> p[i];
    }
    vector<vector<ll>> dp(n + 1, vector<ll> (n + 1, INF));
    dp[0][1] = 0; 
    for (int i=0; i<n-1; i++){
        for (int j = 1; j <= i + 1; j++){
            if (j >= l[i]) dp[i + 1][j + 1] = min(dp[i + 1][j + 1], dp[i][j] + p[i]); // fight
            dp[i + 1][j] = min(dp[i][j], dp[i + 1][j]); //skip
        }
    }
    if (l[n - 1] <= n && dp[n - 1][l[n - 1]] < INF) cout << dp[n - 1][l[n - 1]] + p[n - 1] << '\n';
    else cout << -1 << '\n';    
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