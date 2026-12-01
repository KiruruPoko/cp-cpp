#include <bits/stdc++.h>
using namespace std; 
#define all(x) begin(x), end(x)
#define sz(x) (int)(x).size()
typedef long long ll;
typedef pair<int, int> pii; 
typedef pair<ll, ll> pll;

void solve(){
    int n; cin >> n; 
    vector<ll> x(n), y(n);
    for (int i = 0; i < n; i++) cin >> x[i];
    for (int i = 0; i < n; i++) cin >> y[i];
    vector<ll> dp(n + 1, -1e18);
    dp[n] = 0; 
    for (int i = n - 1; i >= 0; --i){
        dp[i] = -dp[i + 1]; // skip
        dp[i] = max(dp[i], dp[i + 1] + x[i] - y[i]); // buy
    }
    if (dp[0] > 0) cout << "Sunny" << '\n';
    else if (dp[0] < 0) cout << "Aubrey" << '\n';
    else cout << "Draw" << '\n';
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