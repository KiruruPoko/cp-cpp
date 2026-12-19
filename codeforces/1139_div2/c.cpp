#include <bits/stdc++.h>
using namespace std; 
#define all(x) begin(x), end(x)
#define sz(x) (int)(x).size()
typedef long long ll;
typedef pair<int, int> pii; 
typedef pair<ll, ll> pll;

void solve(){
    int n; cin >> n; 
    vector<ll> a(n + 1, 0);
    vector<ll> p(n + 1, 0);
    for (int i = 1; i <= n; i++){
        cin >> a[i];
        p[i] = a[i] + p[i - 1];
    }
    ll s = p[n];
    ll ans = 0; 
    map<ll, ll> cnt; 
    for (int i = 2; i < n; i++){
        cnt[p[i - 1]]++;
        ll y = s - p[i];
        if (y == -1) {
            if (s == -1) ans += i - 1;
        }
        else if ((s + 1) % (y + 1) == 0){
            ll x = (s + 1) / (y + 1) - 1; 
            ans += cnt[x];
        }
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