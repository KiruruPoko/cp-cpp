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
    vector<int> a(n);
    for (int i = 0; i < n; i++) {
        cin >> a[i];
        a[i] %= k; 
    }
    sort(all(a));
    a.erase(unique(all(a)), a.end());
    if (sz(a) == 1){
        cout << 0 << '\n';
        return;
    }
    int ans = a.back() - a[0];
    for (int i = 1; i < n; i++){
        ans = min(ans, a[i - 1] + k - a[i]);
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