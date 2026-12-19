#include <bits/stdc++.h>
using namespace std; 
#define all(x) begin(x), end(x)
#define sz(x) (int)(x).size()
typedef long long ll;
typedef pair<int, int> pii; 
typedef pair<ll, ll> pll;

const int mxm = 200005;
vector<pii> a(mxm);
vector<int> dp(mxm);
void solve(){
    int n; 
    cin >> n; 
    for (int i = 0; i < n; i++){
        cin >> a[i].first >> a[i].second;
    }
    sort(a.begin(), a.begin() + n);
    dp[0] = 0; 
    for (int i = 1; i <= n; i++) dp[i] = mxm; 
    for (int i = 0; i < n; i++){
        int y = a[i].second;
        int p = upper_bound(dp.begin(), dp.begin() + n + 1, y) - dp.begin();
        dp[p] = y;
    }
    int ans = n; 
    while (dp[ans] == mxm) ans--; 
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