#include <bits/stdc++.h>
using namespace std; 
#define all(x) begin(x), end(x)
#define sz(x) (int)(x).size()
typedef long long ll;
typedef pair<int, int> pii; 
typedef pair<ll, ll> pll;

void solve(){
    int n, k; 
    cin >> n >> k; 
    vector<int> h(n);
    vector<int> dp(n, 1e9);
    for (int i = 0; i < n; i++){
        cin >> h[i];
    }
    dp[0] = 0; 
    for (int i = 0; i < n; i++){
        for (int j = 1; j <= k; j++){
            if (i + j < n){
                dp[i + j] = min(dp[i + j], dp[i] + abs(h[i] - h[i + j]));
            }
            else break; 
        }
    }
    cout << dp[n - 1] << '\n';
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