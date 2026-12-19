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
    vector<ll> A(n + 1);
    vector<ll> p(n + 1, 0);
    vector<ll> suff = {0};
    for (int i = 1; i <= n; i++) cin >> A[i];
    for (int i = 1; i <= n; i++) p[i] = p[i - 1] + A[i];
    for (int i = 1; i + m - 1 <= n; i++){
        ll a = p[i + m - 1] - p[i - 1];
        suff.push_back(a);
    }
    ll ans = 0;
    ll cur = 0; 
    for (int i = 1; i <= m; i++){
        cur += A[i] * i;
    }
    ans = cur;
    for (int i = 1; i + m - 1 <= n; i++){
        if (i == 1) continue;
        cur -= suff[i - 1]; 
        cur += m * A[i + m - 1];
        ans = max(cur, ans);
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